/*
 * XREFs of GetRTZIForYearInLocalTime @ 0x180236044
 * Callers:
 *     SetSystemTimeZone @ 0x18023662C (SetSystemTimeZone.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     GetDstDataForYear @ 0x180237498 (GetDstDataForYear.c)
 */

__int64 __fastcall GetRTZIForYearInLocalTime(HKEY hKey, __int64 a2, __int64 a3)
{
  int DstDataForYear; // ebx
  int v6; // ecx
  __int128 v7; // xmm1
  __int64 v8; // xmm0_8
  HKEY hKeya; // [rsp+28h] [rbp-70h] BYREF
  __int128 v11; // [rsp+34h] [rbp-64h]
  __int128 v12; // [rsp+44h] [rbp-54h]
  __int64 v13; // [rsp+54h] [rbp-44h]
  int v14; // [rsp+5Ch] [rbp-3Ch]

  memset_0(&hKeya, 0, 0x40uLL);
  DstDataForYear = GetDstDataForYear(hKey);
  if ( DstDataForYear >= 0 )
  {
    v6 = v14;
    v7 = v12;
    *(_OWORD *)a3 = v11;
    v8 = v13;
    *(_OWORD *)(a3 + 16) = v7;
    *(_QWORD *)(a3 + 32) = v8;
    *(_DWORD *)(a3 + 40) = v6;
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return (unsigned int)DstDataForYear;
}
