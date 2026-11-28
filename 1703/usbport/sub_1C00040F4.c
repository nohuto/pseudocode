/*
 * XREFs of sub_1C00040F4 @ 0x1C00040F4
 * Callers:
 *     sub_1C000385C @ 0x1C000385C (sub_1C000385C.c)
 *     sub_1C0003BE0 @ 0x1C0003BE0 (sub_1C0003BE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00040F4(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v2 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v2 = 1164800882;
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  return sub_1C0004140(a1, sub_1C0004310);
}
