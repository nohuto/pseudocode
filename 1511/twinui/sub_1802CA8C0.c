/*
 * XREFs of sub_1802CA8C0 @ 0x1802CA8C0
 * Callers:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1805C4FB8 @ 0x1805C4FB8 (sub_1805C4FB8.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1802CA70C @ 0x1802CA70C (sub_1802CA70C.c)
 */

bool sub_1802CA8C0()
{
  int v0; // eax
  char v1; // al
  __int64 v2; // rcx
  unsigned int v3; // r9d

  v0 = dword_18075D5CC;
  if ( !dword_18075D5CC )
  {
    v1 = sub_1800C8AB4();
    v0 = 2 - sub_1802CA70C(v2, (const WCHAR *)L"Layout_ShowMaxRows", v1, v3);
    dword_18075D5CC = v0;
  }
  return v0 == 1;
}
