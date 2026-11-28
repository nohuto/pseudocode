/*
 * XREFs of AleGetCurrentAleLayerEpochUnsafe @ 0x1C0079980
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C007979C (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetCurrentAleLayerEpochUnsafe(__int64 a1, bool *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 400), &v6, a3);
  result = v6;
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 376) != v6;
  return result;
}
