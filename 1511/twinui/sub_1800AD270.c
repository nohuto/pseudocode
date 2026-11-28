/*
 * XREFs of sub_1800AD270 @ 0x1800AD270
 * Callers:
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_1801426B0 @ 0x1801426B0 (sub_1801426B0.c)
 *     sub_180161260 @ 0x180161260 (sub_180161260.c)
 *     sub_180161270 @ 0x180161270 (sub_180161270.c)
 *     sub_180161280 @ 0x180161280 (sub_180161280.c)
 *     sub_180161290 @ 0x180161290 (sub_180161290.c)
 *     sub_1801612A0 @ 0x1801612A0 (sub_1801612A0.c)
 *     sub_1801612B0 @ 0x1801612B0 (sub_1801612B0.c)
 *     sub_1801612C0 @ 0x1801612C0 (sub_1801612C0.c)
 *     sub_1801612D0 @ 0x1801612D0 (sub_1801612D0.c)
 *     sub_1801DDCA0 @ 0x1801DDCA0 (sub_1801DDCA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AD270(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 88);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v1 + 1, v1);
    if ( v4 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
