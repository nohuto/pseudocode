/*
 * XREFs of PartitionIoCompletion @ 0x1C0003790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionIoCompletion(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( *(int *)(a2 + 48) < 0 && (*(_DWORD *)(v2 + 48) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 48) = -1073741810;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 344));
  return 0LL;
}
