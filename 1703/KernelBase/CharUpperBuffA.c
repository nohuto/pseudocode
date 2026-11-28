/*
 * XREFs of CharUpperBuffA @ 0x180027970
 * Callers:
 *     CharUpperA @ 0x180027920 (CharUpperA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 *     CharUpperBuffW @ 0x180027B40 (CharUpperBuffW.c)
 *     IS_DBCS_ENABLED @ 0x180067900 (IS_DBCS_ENABLED.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsMBToWCSExtPresent @ 0x180086F48 (IsMBToWCSExtPresent.c)
 *     IsCharLowerA @ 0x1800ACDB0 (IsCharLowerA.c)
 */

DWORD __stdcall CharUpperBuffA(LPSTR lpsz, DWORD cchLength)
{
  __int64 v4; // r9
  DWORD v5; // eax
  DWORD v6; // esi
  ULONG v8; // ecx
  int v9; // edx
  ULONG ResultSize; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR lpsza; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v12[512]; // [rsp+40h] [rbp-C0h] BYREF

  lpsza = (LPWSTR)v12;
  if ( !cchLength )
    return 0;
  if ( !(unsigned __int8)IsMBToWCSExtPresent() )
    goto LABEL_10;
  v4 = cchLength;
  if ( cchLength > 0x100 )
    v4 = 0xFFFFFFFFLL;
  v5 = MBToWCSExt(lpsz, cchLength, &lpsza, v4, cchLength > 0x100);
  v6 = v5;
  if ( !v5 )
  {
LABEL_10:
    ResultSize = 0;
    if ( !cchLength )
      return cchLength;
    while ( 1 )
    {
      if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(lpsz[ResultSize]) )
      {
        v8 = ResultSize + 1;
      }
      else
      {
        if ( !IsCharLowerA(lpsz[ResultSize]) )
          goto LABEL_17;
        v8 = ResultSize;
        v9 = lpsz[ResultSize];
        if ( ((v9 - 223) & 0xFFFFFFDF) != 0 )
        {
          lpsz[ResultSize] = v9 - 32;
LABEL_17:
          v8 = ResultSize;
        }
      }
      ResultSize = v8 + 1;
      if ( v8 + 1 >= cchLength )
        return cchLength;
    }
  }
  CharUpperBuffW(lpsza, v5);
  RtlUnicodeToMultiByteN(lpsz, cchLength, &ResultSize, lpsza, 2 * v6);
  if ( lpsza != (LPWSTR)v12 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpsza);
  return ResultSize;
}
