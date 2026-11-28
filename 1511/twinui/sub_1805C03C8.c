/*
 * XREFs of sub_1805C03C8 @ 0x1805C03C8
 * Callers:
 *     sub_1805BF6E0 @ 0x1805BF6E0 (sub_1805BF6E0.c)
 *     sub_1805BF970 @ 0x1805BF970 (sub_1805BF970.c)
 *     sub_1805BFF00 @ 0x1805BFF00 (sub_1805BFF00.c)
 *     sub_1805C03F0 @ 0x1805C03F0 (sub_1805C03F0.c)
 *     sub_1805C0F90 @ 0x1805C0F90 (sub_1805C0F90.c)
 *     sub_1805C1610 @ 0x1805C1610 (sub_1805C1610.c)
 *     sub_1805C27B4 @ 0x1805C27B4 (sub_1805C27B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C03C8(__int64 a1, _QWORD *a2)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    *a2 = ***(_QWORD ***)a1;
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 2147500037LL;
  }
}
