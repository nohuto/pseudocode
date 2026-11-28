/*
 * XREFs of CharLowerBuffA @ 0x180065240
 * Callers:
 *     CharLowerA @ 0x180065150 (CharLowerA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180034DE0 (IsDBCSLeadByte.c)
 *     CharLowerBuffW @ 0x180036BD0 (CharLowerBuffW.c)
 *     IS_DBCS_ENABLED @ 0x180065218 (IS_DBCS_ENABLED.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsMBToWCSExtPresent @ 0x18007AAA0 (IsMBToWCSExtPresent.c)
 *     IsCharUpperA @ 0x18009B6B0 (IsCharUpperA.c)
 */

DWORD __stdcall CharLowerBuffA(LPSTR lpsz, DWORD cchLength)
{
  __int64 v4; // r9
  DWORD v5; // eax
  DWORD v6; // esi
  ULONG v8; // eax
  ULONG ResultSize; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR lpsza; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v11[512]; // [rsp+40h] [rbp-C0h] BYREF

  lpsza = (LPWSTR)v11;
  if ( !cchLength )
    return 0;
  if ( !(unsigned __int8)IsMBToWCSExtPresent() )
    goto LABEL_10;
  v4 = cchLength;
  if ( cchLength > 0x100 )
    v4 = 0xFFFFFFFFLL;
  v5 = MBToWCSExt(lpsz, cchLength, &lpsza, v4, cchLength > 0x100);
  v6 = v5;
  if ( v5 )
  {
    CharLowerBuffW(lpsza, v5);
    RtlUnicodeToMultiByteN(lpsz, cchLength, &ResultSize, lpsza, 2 * v6);
    if ( lpsza != (LPWSTR)v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpsza);
    return ResultSize;
  }
  else
  {
LABEL_10:
    ResultSize = 0;
    if ( cchLength )
    {
      do
      {
        if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(lpsz[ResultSize]) )
        {
          v8 = ResultSize + 1;
        }
        else
        {
          if ( IsCharUpperA(lpsz[ResultSize]) )
            lpsz[ResultSize] += 32;
          v8 = ResultSize;
        }
        ResultSize = v8 + 1;
      }
      while ( v8 + 1 < cchLength );
    }
    return cchLength;
  }
}
