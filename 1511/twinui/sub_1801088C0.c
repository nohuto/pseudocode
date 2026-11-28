/*
 * XREFs of sub_1801088C0 @ 0x1801088C0
 * Callers:
 *     sub_18010A260 @ 0x18010A260 (sub_18010A260.c)
 *     sub_18010C130 @ 0x18010C130 (sub_18010C130.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_180142510 @ 0x180142510 (sub_180142510.c)
 *     sub_180161790 @ 0x180161790 (sub_180161790.c)
 *     sub_1801617A0 @ 0x1801617A0 (sub_1801617A0.c)
 *     sub_1801617B0 @ 0x1801617B0 (sub_1801617B0.c)
 *     sub_1801617C0 @ 0x1801617C0 (sub_1801617C0.c)
 *     sub_1801617D0 @ 0x1801617D0 (sub_1801617D0.c)
 *     sub_180161C50 @ 0x180161C50 (sub_180161C50.c)
 *     sub_180161C60 @ 0x180161C60 (sub_180161C60.c)
 *     sub_180161C70 @ 0x180161C70 (sub_180161C70.c)
 *     sub_1801DDD90 @ 0x1801DDD90 (sub_1801DDD90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801088C0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 80);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v1 + 1, v1);
    if ( v4 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
