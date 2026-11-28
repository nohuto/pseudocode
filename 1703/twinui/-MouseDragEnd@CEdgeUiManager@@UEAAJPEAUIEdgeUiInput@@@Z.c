/*
 * XREFs of ?MouseDragEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1802504A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDragEnd(CEdgeUiManager *this, IEdgeUiInput *pEdgeInput)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgInputs[1]);
  return 0LL;
}
