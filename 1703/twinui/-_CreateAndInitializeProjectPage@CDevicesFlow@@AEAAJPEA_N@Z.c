/*
 * XREFs of ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x1803F59C8
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F5C14 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4E00 (-GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x1803F662C (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1803F818C (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateAndInitializeProjectPage(CDevicesFlow *this, bool *pfContinueNormalFlow)
{
  wchar_t *pszStringData; // rax
  int DevicesCharmProjectionManagerInstance; // edi
  IDevicesCharmProjectionManager *ptr; // rbx
  _BOOL8 v7; // r8
  __int64 v8; // rdx
  IPopupWindow *v9; // rcx
  Microsoft::WRL::ComPtr<IDevicesCharmProjectionManager> spProjectionManager; // [rsp+50h] [rbp+8h] BYREF

  pszStringData = this->_spszDeviceId._pszStringData;
  *pfContinueNormalFlow = 1;
  if ( pszStringData && *pszStringData )
  {
    spProjectionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProjectionManager);
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance(&spProjectionManager.ptr_);
    if ( DevicesCharmProjectionManagerInstance >= 0 )
    {
      ptr = spProjectionManager.ptr_;
      DevicesCharmProjectionManagerInstance = spProjectionManager.ptr_->Startup(spProjectionManager.ptr_);
      if ( DevicesCharmProjectionManagerInstance >= 0 )
      {
        ptr->ForgetTerminatedCurrentMiracastConnection(ptr);
        LOBYTE(v7) = 1;
        ptr->StartNewMiracastConnection(ptr, this->_spszDeviceId._pszStringData, v7, 0LL);
        ptr->Shutdown(ptr);
      }
    }
    *pfContinueNormalFlow = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProjectionManager);
  }
  else
  {
    spProjectionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProjectionManager);
    DevicesCharmProjectionManagerInstance = CDevicesFlow::GetCharmFlowSession(
                                              (CDevicesFlow *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> >,1,0>,
                                              8,
                                              &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                                              (void **)&spProjectionManager.ptr_);
    if ( DevicesCharmProjectionManagerInstance >= 0 )
    {
      LOBYTE(v8) = this->_fIsProjectDeviceListForced != 0;
      DevicesCharmProjectionManagerInstance = ((__int64 (__fastcall *)(IDevicesCharmProjectionManager *, __int64))spProjectionManager.ptr_->Startup)(
                                                spProjectionManager.ptr_,
                                                v8);
      if ( DevicesCharmProjectionManagerInstance >= 0 )
      {
        if ( ((unsigned __int8 (__fastcall *)(IDevicesCharmProjectionManager *))spProjectionManager.ptr_->RegisterForProjectionManagerEvents)(spProjectionManager.ptr_) )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, WPP_83c8bc1e414435e804e8b42da5c5073b_Traceguids);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, WPP_83c8bc1e414435e804e8b42da5c5073b_Traceguids);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_Project_Start);
          v9 = this->_spMainFlowWindow.ptr_;
          *pfContinueNormalFlow = 0;
          DevicesCharmProjectionManagerInstance = LaunchDisplaySwitchUI(v9, 0LL, 0);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
          {
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_Project_Stop);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
            {
              Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Stop, 0);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
                Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_EndToEnd_Stop, 0);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProjectionManager);
  }
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
