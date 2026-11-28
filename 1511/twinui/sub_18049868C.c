/*
 * XREFs of sub_18049868C @ 0x18049868C
 * Callers:
 *     sub_180498428 @ 0x180498428 (sub_180498428.c)
 * Callees:
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 */

char __fastcall sub_18049868C(const WCHAR **a1)
{
  __int64 *v2; // rbx
  char v3; // di

  v2 = (__int64 *)off_1806CF2C0;
  v3 = 0;
  while ( sub_180203DE4(a1, (const WCHAR *)*v2, -1) != 2 )
  {
    if ( ++v2 == &qword_1806CF2D0 )
      return v3;
  }
  return 1;
}
