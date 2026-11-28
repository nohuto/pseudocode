/*
 * XREFs of IsALEReclassifyNeeded @ 0x1C0138414
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C002E110 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsALEReclassifyNeeded(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v6; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 72), &v7, a3) )
    return 1;
  v6 = v7;
  if ( a2 )
    *a2 = v7;
  return v6 != *(_DWORD *)(a1 + 48);
}
