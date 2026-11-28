/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiManager@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x180250430
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x18000AE84 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CEdgeUiManager::HintVisualDestroyed(CEdgeUiManager *this, IEdgeUiHint *pEdgeHint)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v2; // rbx

  v2 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputs[2];
  if ( (unsigned int)SHIsSameObject(this->_rgInputs[2].ptr_, pEdgeHint) )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
  return 0LL;
}
