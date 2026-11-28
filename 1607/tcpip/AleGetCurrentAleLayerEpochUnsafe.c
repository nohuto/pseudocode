/*
 * XREFs of AleGetCurrentAleLayerEpochUnsafe @ 0x1C001DA10
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C001D700 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleIsReauthNeeded @ 0x1C001D80C (AleIsReauthNeeded.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetCurrentAleLayerEpochUnsafe(__int64 a1, bool *a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 384), &v5);
  result = v5;
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 376) != v5;
  return result;
}
