/*
 * XREFs of ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180056700
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveMonitorNotificationService@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIImmersiveMonitorManager@@U?$InterfaceList@UIImmersiveMonitorManagerInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800575E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1800575E0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D410 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800B0748 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CWRLObjectWithGITSite::GetSite(CWRLObjectWithGITSite *this, const _GUID *riid, void **ppvSite)
{
  unsigned int dwGITCookie; // r15d
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  const _GUID *v8; // rcx
  void *v9; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v10; // r9
  int v11; // eax
  int CanCastTo; // ebx
  __int64 v13; // r8
  bool *v14; // r9
  HRESULT result; // eax

  *ppvSite = 0LL;
  dwGITCookie = 0;
  AcquireSRWLockShared(&this->_lock);
  if ( this->_spunkDirectSite.ptr_ )
  {
    QueryInterface = this->_spunkDirectSite.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      *ppvSite = 0LL;
      if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *ppvSite = v9;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
        CanCastTo = 0;
      }
      else
      {
        if ( InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
        {
          *ppvSite = v10;
          CanCastTo = 0;
LABEL_14:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvSite + 8LL))(*ppvSite);
          goto LABEL_15;
        }
        if ( riid->Data1 == 3
          && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
          && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
          && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
        {
          v11 = 1;
          *ppvSite = v10;
        }
        else
        {
          v11 = 0;
        }
        CanCastTo = 0;
        if ( !v11 )
          CanCastTo = -2147467262;
        if ( CanCastTo >= 0 )
          goto LABEL_14;
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      v10 + 3,
                      riid,
                      ppvSite,
                      (bool *)v10);
        if ( CanCastTo < 0 )
        {
          if ( InlineIsEqualGUID(riid, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
          {
            *ppvSite = (void *)v13;
            CanCastTo = 0;
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                          (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> *)(v13 + 8),
                          riid,
                          ppvSite,
                          v14);
          }
        }
        if ( CanCastTo >= 0 )
          goto LABEL_14;
      }
    }
    else
    {
      CanCastTo = QueryInterface(this->_spunkDirectSite.ptr_, riid, ppvSite);
    }
  }
  else
  {
    dwGITCookie = this->_dwGITCookie;
    CanCastTo = -2147467259;
  }
LABEL_15:
  ReleaseSRWLockShared(&this->_lock);
  if ( !dwGITCookie )
    return CanCastTo;
  *ppvSite = 0LL;
  result = GlobalInterfaceTable::s_Retrieve();
  if ( result >= 0 )
    return GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal(
             GlobalInterfaceTable::s_pGlobalInterfaceTable,
             dwGITCookie,
             riid,
             ppvSite);
  return result;
}
