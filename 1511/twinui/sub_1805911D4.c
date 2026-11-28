/*
 * XREFs of sub_1805911D4 @ 0x1805911D4
 * Callers:
 *     sub_1800C8AEC @ 0x1800C8AEC (sub_1800C8AEC.c)
 * Callees:
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 */

__int64 sub_1805911D4()
{
  int v0; // edi

  v0 = sub_18013FA3C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced");
  if ( v0 >= 0 )
  {
    sub_18013FA3C(-2147483647LL, (__int64)L"Software\\Microsoft\\Internet Explorer\\Main");
    sub_18013FA7C(-2147483647LL, (__int64)L"Software\\Microsoft\\Internet Explorer\\Main");
  }
  return (unsigned int)v0;
}
