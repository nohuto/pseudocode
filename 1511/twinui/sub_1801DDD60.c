/*
 * XREFs of sub_1801DDD60 @ 0x1801DDD60
 * Callers:
 *     sub_180161750 @ 0x180161750 (sub_180161750.c)
 *     sub_180161760 @ 0x180161760 (sub_180161760.c)
 *     sub_180161770 @ 0x180161770 (sub_180161770.c)
 *     sub_180161780 @ 0x180161780 (sub_180161780.c)
 *     sub_180161C30 @ 0x180161C30 (sub_180161C30.c)
 *     sub_180161C40 @ 0x180161C40 (sub_180161C40.c)
 *     sub_1801663C0 @ 0x1801663C0 (sub_1801663C0.c)
 *     sub_180168B20 @ 0x180168B20 (sub_180168B20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DDD60(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 80);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
