/*
 * XREFs of sub_180549B9C @ 0x180549B9C
 * Callers:
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 *     sub_180554410 @ 0x180554410 (sub_180554410.c)
 *     sub_180569460 @ 0x180569460 (sub_180569460.c)
 * Callees:
 *     sub_18056D710 @ 0x18056D710 (sub_18056D710.c)
 */

__int64 __fastcall sub_180549B9C(_QWORD *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = sub_18056D710(*a1, 0x7FFFFFFFLL, a2);
  v3 = -2147024882;
  if ( v2 != -1 )
    return 0;
  return v3;
}
