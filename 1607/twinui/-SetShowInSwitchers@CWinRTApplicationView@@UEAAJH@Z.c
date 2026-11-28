/*
 * XREFs of ?SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z @ 0x18009F180
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AE70 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F9A0 (-GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ??$Get@V_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@Z @ 0x1800CBEF4 (--$Get@V_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 *     ?GetViewManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@VCApplicationViewManager@@@WRL@Microsoft@@XZ @ 0x1800CC6DC (-GetViewManager@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@VCApplicationViewManager@@@WRL.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIApplicationViewCollectionManagement@@UIApplicationViewCollection@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewCollectionTestHook@@UIApplicationViewSwitcher@@UIApplicationViewFlashingNotification@@UIPrivilegedOperationsConsumer@@UIWindowManagementConstraintsEvents@@UIImmersiveApplicationNotification@@UIEnterpriseIdChangeNotification@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801163A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1801163A0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CWinRTApplicationView::SetShowInSwitchers(CWinRTApplicationView *this, int a2)
{
  CWin32ApplicationView **ViewManager; // rax
  CWin32ApplicationView *v4; // rbx
  PSRWLOCK v5; // rcx
  __int64 v7; // r8
  __int64 (__fastcall *v8)(CWin32ApplicationView *, CWinRTApplicationView *, int, __int64); // rax
  _QWORD v9[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+20h] BYREF
  int v14; // [rsp+98h] [rbp+28h] BYREF
  CWin32ApplicationView *v15; // [rsp+A0h] [rbp+30h]

  v14 = a2;
  ViewManager = (CWin32ApplicationView **)ApplicationViewManagement::CGlobals::GetViewManager(&SRWLock);
  v4 = *ViewManager;
  if ( *ViewManager )
    v4 = (CWin32ApplicationView *)((char *)v4 + 104);
  v15 = v4;
  *ViewManager = 0LL;
  v5 = SRWLock;
  if ( SRWLock )
  {
    SRWLock = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IPrivilegedOperationsConsumer,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 32, (__int64)&SRWLock);
  if ( (v14 != 0) != *((_BYTE *)this + 168) )
  {
    *((_BYTE *)this + 168) = v14 != 0;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    v11 = -1LL;
    v12 = -1LL;
    if ( (int)CWinRTApplicationView::GetViewId((CWinRTApplicationView *)((char *)this + 8), &v10) >= 0 )
    {
      v9[0] = &v10;
      v9[1] = &v14;
      GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get<_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_>(v9);
    }
    if ( v4 )
    {
      v7 = 11 - (unsigned int)(v14 != 0);
      v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *, CWinRTApplicationView *, int, __int64))(*(_QWORD *)v4 + 160LL);
      if ( v8 == CApplicationViewManager::RaiseApplicationViewChanged )
        CApplicationViewManager::RaiseApplicationViewChanged(v4, this, v7, 0LL);
      else
        v8(v4, this, v7, 0LL);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    SRWLock = 0LL;
  }
  if ( v4 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
