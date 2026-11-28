/*
 * XREFs of ?SetGhostVisualStyleInternal@CImmersiveApp@@UEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0001@@@Z @ 0x1802A8190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveApp::SetGhostVisualStyleInternal(__int64 a1, int a2)
{
  if ( a2 != *(_DWORD *)(a1 + 304) )
    *(_DWORD *)(a1 + 304) = a2;
}
