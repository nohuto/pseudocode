/*
 * XREFs of ?OnComponentTerminated@ComponentUIHostedActivationManager@@UEAAXXZ @ 0x18038CD40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BE2C (-InternalRelease@-$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ComponentUIHostedActivationManager::OnComponentTerminated(ComponentUIHostedActivationManager *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_contractId; // rdi
  wchar_t *pszStringData; // rcx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_contractId = &this->m_contractId;
  pszStringData = this->m_contractId._pszStringData;
  if ( pszStringData )
  {
    (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)pszStringData + 64LL))(pszStringData);
    if ( this->m_activatedEventArgs.ptr_ )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap60 + 136LL))(*(_QWORD *)&this->gap60);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->m_hostPosition.right + 24LL))(*(_QWORD *)&this->m_hostPosition.right);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2B4u,
          "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_activatedEventArgs);
    }
    Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease((Microsoft::WRL::ComPtr<ISplashScreenTimer> *)p_m_contractId);
  }
}
