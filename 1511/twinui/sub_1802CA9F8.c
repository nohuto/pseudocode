/*
 * XREFs of sub_1802CA9F8 @ 0x1802CA9F8
 * Callers:
 *     sub_1802F9E04 @ 0x1802F9E04 (sub_1802F9E04.c)
 * Callees:
 *     sub_1802CA9B4 @ 0x1802CA9B4 (sub_1802CA9B4.c)
 */

char sub_1802CA9F8()
{
  __int64 v0; // r8
  unsigned int v1; // r9d
  char v2; // bl

  v2 = 0;
  if ( (unsigned int)SHCORE_190(&unk_1806A6AE8) || sub_1802CA9B4((const WCHAR *)L"DesktopFirst", 0, v0, v1) )
    return 1;
  return v2;
}
