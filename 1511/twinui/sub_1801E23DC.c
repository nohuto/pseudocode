/*
 * XREFs of sub_1801E23DC @ 0x1801E23DC
 * Callers:
 *     sub_18012C100 @ 0x18012C100 (sub_18012C100.c)
 * Callees:
 *     sub_18012C18C @ 0x18012C18C (sub_18012C18C.c)
 *     sub_18012C1A0 @ 0x18012C1A0 (sub_18012C1A0.c)
 */

__int64 __fastcall sub_1801E23DC(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx

  v4 = sub_18012C1A0(a1);
  *(_DWORD *)(a2 + 36) = *(_DWORD *)(a1 + 104) + sub_18012C18C(a1) + v4;
  v5 = MulDiv(390, *(_DWORD *)(a1 + 56), 96);
  v6 = sub_18012C1A0(a1) + v5;
  *(_DWORD *)(a2 + 28) = v6 + sub_18012C18C(a1);
  return 0LL;
}
