/*
 * XREFs of sub_18053AA4C @ 0x18053AA4C
 * Callers:
 *     sub_18051B220 @ 0x18051B220 (sub_18051B220.c)
 *     sub_18051B380 @ 0x18051B380 (sub_18051B380.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18053AA4C(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_BYTE *)(v2 + 76) )
    LODWORD(v2) = PostMessageW(*(HWND *)(a1 + 56), a2 != 0 ? 1047 : 1045, 0LL, 0LL);
  return v2;
}
