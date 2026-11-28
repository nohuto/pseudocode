/*
 * XREFs of ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x18000C120 (-SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractAct.c)
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCTargetViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAUIUnknown@@@Z @ 0x18000CAFC (--$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUI.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E4DC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$ActivateTarget@PEBGAEAY0BB@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0BB@$$CBG0@Z @ 0x18000E664 (--$ActivateTarget@PEBGAEAY0BB@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0BB@$.c)
 *     ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x18000E6C0 (--1Execute@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ??$?0PEBG@Execute@LauncherDesktopProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z @ 0x18000E794 (--$-0PEBG@Execute@LauncherDesktopProvider@@AEAA@U-$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180019370 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?IsSettingsApp@CAssociationLaunchExecuteCommand@@IEAA_NXZ @ 0x180019B6C (-IsSettingsApp@CAssociationLaunchExecuteCommand@@IEAA_NXZ.c)
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001A0EC (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18001A1DC (-GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x18016D224 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ??$ActivateTarget@PEBGAEAY0BG@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0BG@$$CBG0@Z @ 0x180196CC0 (--$ActivateTarget@PEBGAEAY0BG@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0BG@$.c)
 *     ??$ActivateTarget@PEBGAEAY0N@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0N@$$CBG0@Z @ 0x180196D84 (--$ActivateTarget@PEBGAEAY0N@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0N@$$C.c)
 *     ??$ActivateTarget@PEBGAEAY0O@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0O@$$CBG0@Z @ 0x180196E48 (--$ActivateTarget@PEBGAEAY0O@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0O@$$C.c)
 *     ??$As@UIApplicationActivationManagerPriv@@@?$ComPtr@UIContractActivation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180196F0C (--$As@UIApplicationActivationManagerPriv@@@-$ComPtr@UIContractActivation@@@WRL@Microsoft@@QEBAJV.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1801B5F94 (-TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z.c)
 *     ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801C85E4 (-ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CAssociationLaunchExecuteCommand::Execute(CAssociationLaunchExecuteCommand *this)
{
  wistd::integral_constant<char,0> v2; // dl
  int Instance; // eax
  void *v4; // rcx
  HRESULT v5; // eax
  void *v6; // rcx
  int v7; // eax
  void *v8; // rcx
  HRESULT v9; // eax
  void *v10; // rcx
  const unsigned __int16 (*v11)[17]; // r8
  HRESULT v12; // eax
  void *v13; // rcx
  IObjectWithCorrelationId *v14; // rcx
  __int64 result; // rax
  IObjectWithCorrelationId *ptr; // rbx
  HRESULT v17; // eax
  HRESULT v18; // eax
  const unsigned __int16 (*v19)[14]; // r8
  HRESULT v20; // eax
  HRESULT v21; // eax
  unsigned int v22; // ebx
  IObjectWithCorrelationId *v23; // rcx
  HRESULT v24; // eax
  const unsigned __int16 (*v25)[22]; // r8
  HRESULT v26; // eax
  const unsigned __int16 (*v27)[13]; // r8
  HRESULT v28; // eax
  Windows::System::ILauncherOptions2 *v29; // rbx
  HRESULT v30; // eax
  HRESULT v31; // eax
  Microsoft::WRL::ComPtr<IContractActivation> activationManager; // [rsp+50h] [rbp-238h] BYREF
  Microsoft::WRL::Wrappers::HString callerPackageFamilyName; // [rsp+58h] [rbp-230h] BYREF
  Microsoft::WRL::Wrappers::HString correlationId; // [rsp+60h] [rbp-228h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithCorrelationId> objectWithCorrelationId; // [rsp+68h] [rbp-220h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> shellItemArrayToUse; // [rsp+70h] [rbp-218h] BYREF
  unsigned int processId; // [rsp+78h] [rbp-210h] BYREF
  Microsoft::WRL::ComPtr<CTargetViewSizePreference> targetViewSizePref; // [rsp+80h] [rbp-208h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> activationEventArgs; // [rsp+88h] [rbp-200h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v40; // [rsp+90h] [rbp-1F8h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> launcherOptions; // [rsp+98h] [rbp-1F0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Search::IStorageFileQueryResult> query; // [rsp+A0h] [rbp-1E8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> site; // [rsp+A8h] [rbp-1E0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> activationManagerPriv; // [rsp+B0h] [rbp-1D8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> > p; // [rsp+B8h] [rbp-1D0h] BYREF
  _BYTE v47[4]; // [rsp+C4h] [rbp-1C4h] BYREF
  wchar_t *__formal; // [rsp+C8h] [rbp-1C0h] BYREF
  IUnknown *v49; // [rsp+D0h] [rbp-1B8h] BYREF
  wchar_t *v50; // [rsp+D8h] [rbp-1B0h] BYREF
  wchar_t *CallerPackageFamilyName; // [rsp+E0h] [rbp-1A8h] BYREF
  wchar_t *StringRawBuffer; // [rsp+E8h] [rbp-1A0h] BYREF
  wchar_t *v53; // [rsp+F0h] [rbp-198h] BYREF
  IShellItemArray *v54; // [rsp+F8h] [rbp-190h] BYREF
  wchar_t *v55; // [rsp+100h] [rbp-188h] BYREF
  wchar_t *v56; // [rsp+108h] [rbp-180h] BYREF
  wchar_t *v57; // [rsp+110h] [rbp-178h] BYREF
  wchar_t *v58[3]; // [rsp+118h] [rbp-170h] BYREF
  LauncherDesktopProvider::Execute activity; // [rsp+130h] [rbp-158h] BYREF
  void *retaddr; // [rsp+288h] [rbp+0h]

  v58[1] = (wchar_t *)-2LL;
  try
  {
    objectWithCorrelationId.ptr_ = 0LL;
    correlationId.hstr_ = 0LL;
    if ( IUnknown_QueryService(
           (IUnknown *)this[-1].m_packageId.hstr_,
           &GUID_1a851015_4b65_4650_b6c1_6c4e3e867a6e,
           &GUID_1a851015_4b65_4650_b6c1_6c4e3e867a6e,
           (void **)&objectWithCorrelationId.ptr_) >= 0 )
    {
      ptr = objectWithCorrelationId.ptr_;
      WindowsDeleteString(correlationId.hstr_);
      correlationId.hstr_ = 0LL;
      v17 = ptr->GetCorrelationId(ptr, &correlationId.hstr_);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x2Eu,
          "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
          v17);
        goto LABEL_17;
      }
    }
    __formal = (wchar_t *)WindowsGetStringRawBuffer(correlationId.hstr_, 0LL);
    LauncherDesktopProvider::Execute::Execute(&activity, v2, (const wchar_t **)&__formal);
    activationManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_85a098aa_ef5a_451b_b332_c1b795431bc3,
                 (LPVOID *)&activationManager.ptr_);
    v4 = retaddr;
    if ( Instance < 0 )
    {
LABEL_17:
      wil::details::in1diag3::_Throw_Hr(
        v4,
        0x32u,
        "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
        Instance);
      goto LABEL_18;
    }
    LaunchExecuteCommandBase::GetSite((CAssociationLaunchExecuteCommand *)((char *)this - 40), &site);
    if ( site.ptr_ )
    {
      targetViewSizePref.ptr_ = 0LL;
      v49 = site.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetViewSizePref);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,CTargetViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
             &targetViewSizePref.ptr_,
             (APPLICATION_VIEW_SIZE_PREFERENCE *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::LaunchExecuteCommandBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IInitializeCommand::lpVtbl
           + 1,
             &v49);
      v6 = retaddr;
      if ( v5 < 0 )
      {
LABEL_18:
        wil::details::in1diag3::_Throw_Hr(
          v6,
          0x3Au,
          "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
          v5);
        goto LABEL_19;
      }
      v7 = IUnknown_SetSite(activationManager.ptr_, targetViewSizePref.ptr_);
      v8 = retaddr;
      if ( v7 < 0 )
      {
LABEL_19:
        wil::details::in1diag3::_Throw_Hr(
          v8,
          0x3Bu,
          "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
          v7);
        goto LABEL_20;
      }
      v9 = ViewSizePreferenceHelpers::SetViewSizePreferencesAsProperties(
             targetViewSizePref.ptr_,
             activationManager.ptr_);
      v10 = retaddr;
      if ( v9 < 0 )
      {
LABEL_20:
        wil::details::in1diag3::_Throw_Hr(
          v10,
          0x3Eu,
          "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
          v9);
        goto LABEL_21;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetViewSizePref);
    }
    LaunchExecuteCommandBase::GetCallerPackageFamilyName(
      (CAssociationLaunchExecuteCommand *)((char *)this - 40),
      &callerPackageFamilyName);
    if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::LaunchExecuteCommandBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IInitializeCommand::lpVtbl) == 1 )
    {
      if ( CAssociationLaunchExecuteCommand::IsSettingsApp((CAssociationLaunchExecuteCommand *)((char *)this - 40)) )
      {
LABEL_22:
        activationManagerPriv.ptr_ = 0LL;
        v18 = Microsoft::WRL::ComPtr<IContractActivation>::As<IApplicationActivationManagerPriv>(
                &activationManager,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> >)&activationManagerPriv);
        if ( v18 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0x4Eu,
            "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
            v18);
        StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)this->m_shellItemArray.ptr_, 0LL);
        v53 = (wchar_t *)WindowsGetStringRawBuffer(callerPackageFamilyName.hstr_, 0LL);
        LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[14],unsigned short const *>(
          &activity,
          (const wchar_t **)&v53,
          v19,
          (const wchar_t **)&StringRawBuffer);
        v20 = activationManagerPriv.ptr_->ActivateForProtocolWithOptions(
                activationManagerPriv.ptr_,
                c_szPCSettingsAppID,
                *(IShellItemArray **)&this->m_invokePoint.y,
                AOI_CONTROLPANEL,
                0LL,
                &processId);
        if ( v20 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0x51u,
            "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
            v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManagerPriv);
        goto LABEL_12;
      }
      v50 = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)this->m_shellItemArray.ptr_, 0LL);
      CallerPackageFamilyName = (wchar_t *)WindowsGetStringRawBuffer(callerPackageFamilyName.hstr_, 0LL);
      LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[17],unsigned short const *>(
        &activity,
        (const wchar_t **)&CallerPackageFamilyName,
        v11,
        (const wchar_t **)&v50);
      v12 = activationManager.ptr_->ActivateApplicationForProtocol(
              activationManager.ptr_,
              (HSTRING__ *)this->m_shellItemArray.ptr_,
              (HSTRING__ *)this->m_directory._Mysize,
              *(IShellItemArray **)&this->m_invokePoint.y,
              callerPackageFamilyName.hstr_);
      v13 = retaddr;
      if ( v12 >= 0 )
      {
LABEL_12:
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &activity,
          0);
        WindowsDeleteString(callerPackageFamilyName.hstr_);
        callerPackageFamilyName.hstr_ = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&site);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
        LauncherDesktopProvider::Execute::~Execute(&activity);
        WindowsDeleteString(correlationId.hstr_);
        correlationId.hstr_ = 0LL;
        v14 = objectWithCorrelationId.ptr_;
        if ( objectWithCorrelationId.ptr_ )
        {
          objectWithCorrelationId.ptr_ = 0LL;
          v14->Release(v14);
        }
        return 0LL;
      }
LABEL_21:
      wil::details::in1diag3::_Throw_Hr(
        v13,
        0x48u,
        "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
        v12);
      goto LABEL_22;
    }
    if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::LaunchExecuteCommandBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IInitializeCommand::lpVtbl) != 2 )
    {
      shellItemArrayToUse.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemArrayToUse);
      if ( !LaunchExecuteCommandBase::TryCreateViewItemsArray(
              (CAssociationLaunchExecuteCommand *)((char *)this - 40),
              &shellItemArrayToUse.ptr_) )
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&shellItemArrayToUse,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_invokePoint.y);
      v57 = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)this->m_shellItemArray.ptr_, 0LL);
      v58[0] = (wchar_t *)WindowsGetStringRawBuffer(callerPackageFamilyName.hstr_, 0LL);
      LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[13],unsigned short const *>(
        &activity,
        (const wchar_t **)v58,
        v27,
        (const wchar_t **)&v57);
      if ( (int)IUnknown_ServiceExists(
                  (IUnknown *)this[-1].m_packageId.hstr_,
                  (const _GUID *)&SID_BackStackMusicActivation) < 0 )
      {
        query.ptr_ = 0LL;
        launcherOptions.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherOptions);
        if ( IUnknown_QueryService(
               (IUnknown *)this[-1].m_packageId.hstr_,
               &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
               &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49,
               (void **)&launcherOptions.ptr_) >= 0 )
        {
          v29 = launcherOptions.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&query);
          v30 = v29->get_NeighboringFilesQuery(v29, &query.ptr_);
          if ( v30 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0x7Eu,
              "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
              v30);
        }
        v31 = activationManager.ptr_->ActivateApplicationForFile(
                activationManager.ptr_,
                (HSTRING__ *)this->m_shellItemArray.ptr_,
                (HSTRING__ *)this->m_directory._Mysize,
                (HSTRING__ *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::LaunchExecuteCommandBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IObjectWithSelection::lpVtbl,
                shellItemArrayToUse.ptr_,
                query.ptr_,
                callerPackageFamilyName.hstr_);
        if ( v31 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0x81u,
            "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
            v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherOptions);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&query);
      }
      else
      {
        v40.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
        IUnknown_GetSite(activationManager.ptr_, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v40.ptr_);
        v28 = ActivateForBackStackMusicPlay(
                (HSTRING__ *)this->m_shellItemArray.ptr_,
                (HSTRING__ *)this->m_directory._Mysize,
                (HSTRING__ *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::LaunchExecuteCommandBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IObjectWithSelection::lpVtbl,
                shellItemArrayToUse.ptr_,
                v40.ptr_);
        if ( v28 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0x76u,
            "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
            v28);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemArrayToUse);
      goto LABEL_12;
    }
    ;
    if ( this->m_directory._Myres == 0 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147024809);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x56u,
        "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
        -2147024809);
    }
    activationEventArgs.ptr_ = 0LL;
    v54 = *(IShellItemArray **)&this->m_invokePoint.y;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&activationEventArgs);
    v21 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
            &activationEventArgs.ptr_,
            &v54);
    v22 = v21;
    if ( v21 >= 0 )
    {
      p.ptr_ = 0LL;
      v24 = Microsoft::WRL::ComPtr<IContractActivation>::As<IApplicationActivationManagerPriv>(
              &activationManager,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> >)&p);
      if ( v24 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x5Bu,
          "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
          v24);
      v55 = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)this->m_shellItemArray.ptr_, 0LL);
      v56 = (wchar_t *)WindowsGetStringRawBuffer(callerPackageFamilyName.hstr_, 0LL);
      LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[22],unsigned short const *>(
        &activity,
        (const wchar_t **)&v56,
        v25,
        (const wchar_t **)&v55);
      v26 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> *, unsigned __int64, _QWORD, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>_vtbl *, Windows::ApplicationModel::Activation::IActivatedEventArgs *, int, _QWORD, _BYTE *))p.ptr_->ptr_[11].__vftable)(
              p.ptr_,
              this->m_directory._Myres,
              0LL,
              this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::LaunchExecuteCommandBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IExecuteCommand::IUnknown::__vftable,
              activationEventArgs.ptr_,
              0x20000,
              0LL,
              v47);
      if ( v26 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x66u,
          "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
          v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&activationEventArgs);
      goto LABEL_12;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x59u,
      "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      v21);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&activationEventArgs);
    WindowsDeleteString(callerPackageFamilyName.hstr_);
    callerPackageFamilyName.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&site);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
    LauncherDesktopProvider::Execute::~Execute(&activity);
    WindowsDeleteString(correlationId.hstr_);
    correlationId.hstr_ = 0LL;
    v23 = objectWithCorrelationId.ptr_;
    if ( objectWithCorrelationId.ptr_ )
    {
      objectWithCorrelationId.ptr_ = 0LL;
      v23->Release(v23);
    }
    result = v22;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x88u,
                           "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp");
  }
  return result;
}
