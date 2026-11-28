/*
 * XREFs of IppMarkPathDirty @ 0x1C0167DF4
 * Callers:
 *     IppSetNextHopInPathUnderLock @ 0x1C005D2E8 (IppSetNextHopInPathUnderLock.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C0167980 (IppDeferUpdatePathOffloadState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMarkPathDirty(__int64 a1)
{
  signed __int32 v1; // eax
  int v2; // r9d
  unsigned __int32 v3; // edx

  do
  {
    v2 = *(_DWORD *)(a1 + 44) & 7;
    v3 = *(_DWORD *)(a1 + 44);
    if ( ((v2 - 1) & 0xFFFFFFFC) == 0 && v2 != 3 )
      v3 |= 8u;
    v1 = *(_DWORD *)(a1 + 44);
  }
  while ( v1 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 44), v3, v1) );
  return v3;
}
