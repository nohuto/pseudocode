/*
 * XREFs of sub_1802CA864 @ 0x1802CA864
 * Callers:
 *     sub_1805B1BA4 @ 0x1805B1BA4 (sub_1805B1BA4.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1802CA864(__int64 a1, const WCHAR *a2, double a3)
{
  __int128 v3; // xmm6
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(_OWORD *)&a3;
  if ( byte_18075D5C8
    && sub_180113F18(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid", a2, &v5) >= 0 )
  {
    v3 = 0LL;
    *(float *)&v3 = (float)v5 / 100.0;
  }
  return (__m128)v3;
}
