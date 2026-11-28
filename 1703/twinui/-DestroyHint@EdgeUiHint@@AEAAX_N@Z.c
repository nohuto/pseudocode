/*
 * XREFs of ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x18025401C
 * Callers:
 *     ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x18007EF40 (-SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??_GEdgeUiHint@@EEAAPEAXI@Z @ 0x180253FB0 (--_GEdgeUiHint@@EEAAPEAXI@Z.c)
 *     ?Hide@EdgeUiHint@@UEAAX_N@Z @ 0x180254310 (-Hide@EdgeUiHint@@UEAAX_N@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x18025444C (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1802549DC (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x180253F3C (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

void __fastcall EdgeUiHint::DestroyHint(EdgeUiHint *this, bool immediate)
{
  HWND__ *m_hwnd; // rcx
  int v4; // edi
  Microsoft::WRL::ComPtr<IEdgeUiInputHintHost> edgeInput; // [rsp+30h] [rbp+8h] BYREF

  m_hwnd = this->m_hwnd;
  if ( m_hwnd )
  {
    if ( immediate )
    {
      DestroyWindow(m_hwnd);
      this->m_hwnd = 0LL;
      edgeInput.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                  &this->_spunkSite,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputHintHost> >)&edgeInput) >= 0 )
        edgeInput.ptr_->HintVisualDestroyed(
          edgeInput.ptr_,
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil>,1,0>);
      KillTimer(this->m_hwnd, this->m_hintDestroyTimerId);
      this->m_hintDestroyTimerId = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgeInput);
    }
    else if ( IsWindowVisible(m_hwnd) )
    {
      v4 = DwmpBeginTransitionRequest(5LL);
      if ( v4 >= 0 )
        v4 = DwmpTransitionWindow(this->m_hwnd, 537919514LL);
      ShowWindow(this->m_hwnd, 0);
      if ( v4 < 0 )
        SendMessageW(this->m_hwnd, 0x32Au, 5uLL, 4LL);
      else
        DwmpEndTransitionRequest(5LL);
    }
  }
}
