/*
 * XREFs of sub_18027BC18 @ 0x18027BC18
 * Callers:
 *     sub_18027BAA8 @ 0x18027BAA8 (sub_18027BAA8.c)
 *     sub_18027DAD4 @ 0x18027DAD4 (sub_18027DAD4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18027BC18(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx

  *(_OWORD *)a1 = *(_OWORD *)a2;
  v4 = (_QWORD *)(a1 + 16);
  *v4 = *(_QWORD *)(a2 + 16);
  sub_180007414(v4);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  return a1;
}
