/*
 * XREFs of sub_180054600 @ 0x180054600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180053EC0 @ 0x180053EC0 (sub_180053EC0.c)
 *     sub_180053F68 @ 0x180053F68 (sub_180053F68.c)
 *     sub_180054178 @ 0x180054178 (sub_180054178.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180054600(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rbx

  v2 = a2;
  v4 = a1 - 40;
  if ( a1 != 40 )
    sub_180053F68(a1 - 40);
  *(_DWORD *)(a1 + 96) = v2;
  sub_1800C57DC(a1 + 160);
  *(_BYTE *)(a1 + 65) = 1;
  sub_180054178(v4);
  if ( v4 )
    sub_180053EC0(v4);
  return 0LL;
}
