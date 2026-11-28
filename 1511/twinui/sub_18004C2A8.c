/*
 * XREFs of sub_18004C2A8 @ 0x18004C2A8
 * Callers:
 *     sub_18004C1C0 @ 0x18004C1C0 (sub_18004C1C0.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_1803986E4 @ 0x1803986E4 (sub_1803986E4.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 *     sub_180398A78 @ 0x180398A78 (sub_180398A78.c)
 *     sub_180398B44 @ 0x180398B44 (sub_180398B44.c)
 * Callees:
 *     sub_1802CA904 @ 0x1802CA904 (sub_1802CA904.c)
 */

char *__fastcall sub_18004C2A8(int a1, int a2, int a3, char a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // r8d
  int v7; // r8d
  char *v8; // rcx

  v4 = a2;
  v5 = a1;
  v6 = a3 - 1;
  if ( !v6 )
  {
    v8 = (char *)&unk_1806BDCE0;
    return &v8[128 * (v4 + 5 * v5)];
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = (char *)&unk_1806BEE60;
    return &v8[128 * (v4 + 5 * v5)];
  }
  if ( v7 == 1 )
  {
    v8 = (char *)&unk_1806BFFE0;
    return &v8[128 * (v4 + 5 * v5)];
  }
  if ( a4 || (unsigned int)(a1 - 4) > 1 || !(unsigned __int8)sub_1802CA904() )
  {
    v8 = (char *)&unk_18060C990;
    return &v8[128 * (v4 + 5 * v5)];
  }
  return (char *)&unk_1806BDC60;
}
