/*
 * XREFs of GetOffsetAtLocalTime @ 0x18021EF08
 * Callers:
 *     GetUtcFromLocalTimeAndOffset @ 0x18021F13C (GetUtcFromLocalTimeAndOffset.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     FindOffsetAtLocalTime @ 0x180220584 (FindOffsetAtLocalTime.c)
 *     GetDstDataForYear @ 0x1802209DC (GetDstDataForYear.c)
 */

__int64 __fastcall GetOffsetAtLocalTime(HKEY hKey, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  int DstDataForYear; // ebx
  __int64 v9; // r8
  __int16 v11; // [rsp+30h] [rbp-41h] BYREF
  HKEY hKeya; // [rsp+38h] [rbp-39h] BYREF
  __int16 v13; // [rsp+40h] [rbp-31h]
  int v14; // [rsp+4Ch] [rbp-25h]
  __int64 v15; // [rsp+50h] [rbp-21h]
  __int64 v16; // [rsp+58h] [rbp-19h]
  __int64 v17; // [rsp+60h] [rbp-11h]
  __int64 v18; // [rsp+68h] [rbp-9h]

  v11 = 0;
  memset_0(&hKeya, 0, 0x40uLL);
  DstDataForYear = GetDstDataForYear(hKey);
  if ( DstDataForYear >= 0 )
  {
    if ( (a4 & 2) != 0 )
    {
      v13 = 0;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v14 = 0;
    }
    DstDataForYear = FindOffsetAtLocalTime(&v11, a2, v9, a5);
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return (unsigned int)DstDataForYear;
}
