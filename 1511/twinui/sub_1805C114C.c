/*
 * XREFs of sub_1805C114C @ 0x1805C114C
 * Callers:
 *     sub_1805C0F90 @ 0x1805C0F90 (sub_1805C0F90.c)
 *     sub_1805C14B0 @ 0x1805C14B0 (sub_1805C14B0.c)
 *     sub_1805C1610 @ 0x1805C1610 (sub_1805C1610.c)
 *     sub_1805C27B4 @ 0x1805C27B4 (sub_1805C27B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C114C(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = a1[1];
  if ( v2 )
  {
    *a2 = **(_QWORD **)(*a1 + 8 * v2 - 8);
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 2147500037LL;
  }
}
