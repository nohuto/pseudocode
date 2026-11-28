/*
 * XREFs of ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x1800A3820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180126FCC (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 */

__int64 __fastcall CAccessibilityDock::OnShellHookMessage(
        CAccessibilityDock *this,
        unsigned __int64 msg,
        CImmersiveShellComponent::ISC_SERVICE *msgParam)
{
  if ( this->_rgPublish._parray && msgParam == this->_rgPublish._parray )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._parrayT);
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 88));
  }
  return 0LL;
}
