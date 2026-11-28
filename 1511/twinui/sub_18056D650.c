/*
 * XREFs of sub_18056D650 @ 0x18056D650
 * Callers:
 *     sub_1802237C4 @ 0x1802237C4 (sub_1802237C4.c)
 *     sub_1802238A4 @ 0x1802238A4 (sub_1802238A4.c)
 *     sub_180223BD0 @ 0x180223BD0 (sub_180223BD0.c)
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 *     sub_180553B48 @ 0x180553B48 (sub_180553B48.c)
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 *     sub_180567AA0 @ 0x180567AA0 (sub_180567AA0.c)
 *     sub_1805A226C @ 0x1805A226C (sub_1805A226C.c)
 *     sub_1805A2490 @ 0x1805A2490 (sub_1805A2490.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056D650(int *a1, __int64 a2)
{
  if ( a1 && a2 >= 0 && a2 < *a1 )
    return *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * a2);
  else
    return 0LL;
}
