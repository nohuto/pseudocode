/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiManager@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x18034C5C0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CEdgeUiManager::HintVisualDestroyed(struct IUnknown **this, struct IUnknown *a2)
{
  __int64 *v2; // rbx

  v2 = (__int64 *)(this + 37);
  if ( (unsigned int)SHIsSameObject(this[37], a2) )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
  return 0LL;
}
