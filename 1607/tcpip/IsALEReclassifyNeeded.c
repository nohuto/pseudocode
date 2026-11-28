/*
 * XREFs of IsALEReclassifyNeeded @ 0x1C01398F8
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C003B1C0 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsALEReclassifyNeeded(__int64 a1, _DWORD *a2)
{
  int v5; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 56), &v6) )
    return 1;
  v5 = v6;
  if ( a2 )
    *a2 = v6;
  return v5 != *(_DWORD *)(a1 + 48);
}
