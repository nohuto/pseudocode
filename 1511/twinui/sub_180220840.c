/*
 * XREFs of sub_180220840 @ 0x180220840
 * Callers:
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     sub_18022105C @ 0x18022105C (sub_18022105C.c)
 */

__int64 __fastcall sub_180220840(__int64 a1, int a2)
{
  int v2; // r8d

  if ( (a2 & *(_DWORD *)(a1 + 352)) != a2 )
  {
    v2 = a2 | *(_DWORD *)(a1 + 352);
    *(_DWORD *)(a1 + 352) = v2;
    if ( (((v2 & 0x10E00) - 1) & v2 & 0x10E00) != 0 )
      *(_DWORD *)(a1 + 352) = v2 | 0x100;
    sub_18022105C(a1, *(unsigned int *)(a1 + 352));
  }
  return 0LL;
}
