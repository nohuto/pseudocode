/*
 * XREFs of UcxEndpointStateEntryFunc_IsAbleToStart1 @ 0x1C00136F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxEndpointStateEntryFunc_IsAbleToStart1(__int64 a1)
{
  _BYTE *v1; // rax

  v1 = *(_BYTE **)(a1 + 72);
  if ( !*(_BYTE *)(a1 + 742) || v1[372] || v1[374] || !v1[373] )
    return 3957522610LL;
  else
    return v1[376] != 0 ? -337444446 : -337444686;
}
