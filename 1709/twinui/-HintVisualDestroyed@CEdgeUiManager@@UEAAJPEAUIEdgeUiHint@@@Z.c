/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiManager@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x180233590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_2 @ 0x1800BD9E8 (SHIsSameObject_2.c)
 */

__int64 __fastcall CEdgeUiManager::HintVisualDestroyed(CEdgeUiManager *this, IEdgeUiHint *pEdgeHint)
{
  Microsoft::WRL::ComPtr<IEdgeUiDeviceManagerInternal> *p_spEdgeUiDeviceManager; // rbx

  p_spEdgeUiDeviceManager = &this->_spEdgeUiDeviceManager;
  if ( (unsigned int)SHIsSameObject_2(this->_spEdgeUiDeviceManager.ptr_, pEdgeHint) )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spEdgeUiDeviceManager);
  return 0LL;
}
