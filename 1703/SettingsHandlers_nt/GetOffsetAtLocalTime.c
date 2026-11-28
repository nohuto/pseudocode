/*
 * XREFs of GetOffsetAtLocalTime @ 0x180235AE4
 * Callers:
 *     GetUtcFromLocalTimeAndOffset @ 0x180235D14 (GetUtcFromLocalTimeAndOffset.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     FindOffsetAtLocalTime @ 0x180237068 (FindOffsetAtLocalTime.c)
 *     GetDstDataForYear @ 0x180237498 (GetDstDataForYear.c)
 */

__int64 __fastcall GetOffsetAtLocalTime(HKEY hKey, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  int DstDataForYear; // ebx
  __int64 v9; // r8
  __int16 v11; // [rsp+30h] [rbp-88h] BYREF
  HKEY hKeya; // [rsp+38h] [rbp-80h] BYREF
  __int16 v13; // [rsp+40h] [rbp-78h]
  _BYTE v14[52]; // [rsp+4Ch] [rbp-6Ch] BYREF

  v11 = 0;
  memset_0(&hKeya, 0, 0x40uLL);
  DstDataForYear = GetDstDataForYear(hKey);
  if ( DstDataForYear >= 0 )
  {
    if ( (a4 & 2) != 0 )
    {
      memset_0(v14, 0, 0x24uLL);
      v13 = 0;
    }
    DstDataForYear = FindOffsetAtLocalTime(&v11, a2, v9, a5);
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return (unsigned int)DstDataForYear;
}
