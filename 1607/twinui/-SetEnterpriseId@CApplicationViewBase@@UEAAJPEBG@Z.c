/*
 * XREFs of ?SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z @ 0x180087920
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180182440 (-Run@-$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows.c)
 *     _lambda_2c22c7972932dc0933303ddb9dde51b3_::operator() @ 0x1802BE074 (_lambda_2c22c7972932dc0933303ddb9dde51b3_--operator().c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?GetViewManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@VCApplicationViewManager@@@WRL@Microsoft@@XZ @ 0x1800CC6DC (-GetViewManager@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@VCApplicationViewManager@@@WRL.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIApplicationViewCollectionManagement@@UIApplicationViewCollection@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewCollectionTestHook@@UIApplicationViewSwitcher@@UIApplicationViewFlashingNotification@@UIPrivilegedOperationsConsumer@@UIWindowManagementConstraintsEvents@@UIImmersiveApplicationNotification@@UIEnterpriseIdChangeNotification@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801163A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1801163A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewBase::SetEnterpriseId(CApplicationViewBase *this, const WCHAR *a2)
{
  const WCHAR **v4; // rsi
  const WCHAR *v5; // r10
  const WCHAR *v6; // r8
  __int64 v7; // rax
  unsigned int v8; // ebx
  int v10; // eax
  _QWORD *ViewManager; // rax
  __int64 v12; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 16, &SRWLock);
  if ( !*((_BYTE *)this + 24) )
    goto LABEL_11;
  v4 = (const WCHAR **)((char *)this + 32);
  v5 = &pszDefault;
  v6 = &pszDefault;
  if ( a2 )
    v6 = a2;
  v7 = *((_QWORD *)this + 5);
  if ( v7 == -1 )
  {
    if ( *v4 )
    {
      do
        ++v7;
      while ( (*v4)[v7] );
    }
    else
    {
      LODWORD(v7) = 0;
    }
  }
  if ( *v4 )
    v5 = *v4;
  if ( CompareStringOrdinal(v5, v7, v6, -(a2 != 0LL), 0) == 2 )
  {
LABEL_10:
    *((_BYTE *)this + 24) = 0;
LABEL_11:
    v8 = 0;
    goto LABEL_12;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (char *)this + 32,
          a2,
          -1LL);
  v8 = v10;
  if ( v10 >= 0 )
  {
    ViewManager = (_QWORD *)ApplicationViewManagement::CGlobals::GetViewManager(&v15);
    CApplicationViewManager::RaiseApplicationViewChanged(*ViewManager + 104LL, (char *)this - 16, 18LL);
    v12 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IPrivilegedOperationsConsumer,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE9,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
    (const char *)(unsigned int)v10,
    bIgnoreCase);
LABEL_12:
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    SRWLock = 0LL;
  }
  return v8;
}
