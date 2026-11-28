/*
 * XREFs of ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x180198B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E4DC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x18000E6C0 (--1Execute@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ??$?0PEBG@Execute@LauncherDesktopProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z @ 0x18000E794 (--$-0PEBG@Execute@LauncherDesktopProvider@@AEAA@U-$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z.c)
 *     ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18001A1DC (-GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180196BF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateTarget@PEBGAEAPEBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAPEBG0@Z @ 0x1801977E8 (--$ActivateTarget@PEBGAEAPEBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAPEBG0@Z.c)
 *     ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1801994D0 (-GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x18019A1C0 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication(
        CDesktopAppXProtocolExecuteCommand *this,
        IDesktopAppXActivator *activationManager)
{
  IShellItem *ptr; // rbx
  HRESULT v5; // eax
  wistd::integral_constant<char,0> v6; // dl
  HRESULT v7; // eax
  IShellItemArray *v8; // rbx
  HRESULT v9; // eax
  const wchar_t *v10; // r8
  std::wstring *v11; // rax
  const wchar_t *v12; // rax
  const wchar_t *v13; // rdi
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v15; // rax
  HRESULT v16; // eax
  IShellItem *v17; // rcx
  Microsoft::WRL::ComPtr<IObjectWithCorrelationId> objectWithCorrelationId; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+40h] [rbp-C8h] BYREF
  const wchar_t *contractId; // [rsp+48h] [rbp-C0h] BYREF
  PCWSTR shellItemArraySize; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  Microsoft::WRL::Wrappers::HString callerPackageFamilyName; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HString v23; // [rsp+60h] [rbp-A8h] BYREF
  wchar_t *TargetPackageFullName; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *CallerPackageFamilyName; // [rsp+70h] [rbp-98h] BYREF
  std::wstring arguments; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp-70h]
  std::wstring result; // [rsp+A0h] [rbp-68h] BYREF
  LauncherDesktopProvider::Execute activity; // [rsp+C0h] [rbp-48h] BYREF
  DesktopAppXExecuteCommandBase *retaddr; // [rsp+240h] [rbp+138h]

  arguments._Bx._Ptr = (wchar_t *)-2LL;
  shellItem.ptr_ = 0LL;
  objectWithCorrelationId.ptr_ = 0LL;
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &GUID_1a851015_4b65_4650_b6c1_6c4e3e867a6e,
         &GUID_1a851015_4b65_4650_b6c1_6c4e3e867a6e,
         (void **)&shellItem.ptr_) >= 0 )
  {
    ptr = shellItem.ptr_;
    WindowsDeleteString((HSTRING)objectWithCorrelationId.ptr_);
    objectWithCorrelationId.ptr_ = 0LL;
    v5 = ((__int64 (__fastcall *)(IShellItem *, Microsoft::WRL::ComPtr<IObjectWithCorrelationId> *))ptr->BindToHandler)(
           ptr,
           &objectWithCorrelationId);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x1D8u,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v5);
      __debugbreak();
    }
  }
  shellItemArraySize = WindowsGetStringRawBuffer((HSTRING)objectWithCorrelationId.ptr_, 0LL);
  LauncherDesktopProvider::Execute::Execute(
    (LauncherDesktopProvider::Execute *)&activity.m_callbackHolder,
    v6,
    &shellItemArraySize);
  v7 = this->m_shellItemArray.ptr_->GetCount(this->m_shellItemArray.ptr_, (unsigned int *)&callerPackageFamilyName);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1DDu,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v7);
    __debugbreak();
  }
  if ( LODWORD(callerPackageFamilyName.hstr_) )
  {
    contractId = 0LL;
    v8 = this->m_shellItemArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractId);
    v9 = v8->GetItemAt(v8, 0, (IShellItem **)&contractId);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x1E5u,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v9);
      __debugbreak();
    }
    DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(
      retaddr,
      (std::wstring *)&arguments._Bx._Alias[8],
      (IShellItem *)contractId);
    if ( this->m_useParameterTemplate )
    {
      v10 = &arguments._Bx._Buf[4];
      if ( v27 >= 8 )
        v10 = *(const wchar_t **)&arguments._Bx._Alias[8];
      v11 = DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(
              this,
              &result,
              v10,
              (IShellItem *)contractId,
              0LL);
      std::wstring::assign((std::wstring *)&arguments._Bx._Alias[8], v11);
      std::wstring::_Tidy(&result, 1, 0LL);
    }
    LaunchExecuteCommandBase::GetCallerPackageFamilyName(this, &v23);
    shellItemArraySize = 0LL;
    if ( this->m_launchType == Protocol )
    {
      v12 = L"Windows.Protocol";
    }
    else
    {
      if ( this->m_launchType != 2 )
      {
LABEL_18:
        TargetPackageFullName = (wchar_t *)WindowsGetStringRawBuffer(this->m_appUserModelId.hstr_, 0LL);
        CallerPackageFamilyName = (wchar_t *)WindowsGetStringRawBuffer(v23.hstr_, 0LL);
        LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const * &,unsigned short const *>(
          (LauncherDesktopProvider::Execute *)&activity.m_callbackHolder,
          (const wchar_t **)&CallerPackageFamilyName,
          &shellItemArraySize,
          (const wchar_t **)&TargetPackageFullName);
        v13 = &arguments._Bx._Buf[4];
        if ( v27 >= 8 )
          v13 = *(const wchar_t **)&arguments._Bx._Alias[8];
        StringRawBuffer = WindowsGetStringRawBuffer(this->m_packageRelativeExecutable.hstr_, 0LL);
        v15 = WindowsGetStringRawBuffer(this->m_appUserModelId.hstr_, 0LL);
        v16 = activationManager->Activate(activationManager, v15, StringRawBuffer, v13, 0LL);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0x201u,
            "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            v16);
          __debugbreak();
        }
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          0);
        WindowsDeleteString(v23.hstr_);
        v23.hstr_ = 0LL;
        std::wstring::_Tidy((std::wstring *)&arguments._Bx._Alias[8], 1, 0LL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractId);
        goto LABEL_23;
      }
      v12 = L"Windows.AppUriHandler";
    }
    shellItemArraySize = v12;
    goto LABEL_18;
  }
LABEL_23:
  LauncherDesktopProvider::Execute::~Execute((LauncherDesktopProvider::Execute *)&activity.m_callbackHolder);
  WindowsDeleteString((HSTRING)objectWithCorrelationId.ptr_);
  objectWithCorrelationId.ptr_ = 0LL;
  v17 = shellItem.ptr_;
  if ( shellItem.ptr_ )
  {
    shellItem.ptr_ = 0LL;
    v17->Release(v17);
  }
}
