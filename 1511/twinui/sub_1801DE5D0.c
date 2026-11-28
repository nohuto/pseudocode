/*
 * XREFs of sub_1801DE5D0 @ 0x1801DE5D0
 * Callers:
 *     sub_180167DF0 @ 0x180167DF0 (sub_180167DF0.c)
 *     sub_180169730 @ 0x180169730 (sub_180169730.c)
 *     sub_180169840 @ 0x180169840 (sub_180169840.c)
 *     sub_180169850 @ 0x180169850 (sub_180169850.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DE5D0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 32);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
