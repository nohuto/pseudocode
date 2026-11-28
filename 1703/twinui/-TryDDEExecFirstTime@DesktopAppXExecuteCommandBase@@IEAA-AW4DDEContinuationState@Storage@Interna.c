/*
 * XREFs of ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x1801BCA98
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1801BABF0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001C8B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18001C964 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B947C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1801BB95C (-GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_tr.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1801BD6A0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1801BDB40 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801D5CC4 (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopAppXExecuteCommandBase::TryDDEExecFirstTime(
        DesktopAppXExecuteCommandBase *this,
        IShellItem *shellItem,
        const wchar_t *arguments,
        Windows::Internal::Storage::IDDEExecHelper *ddeExecHelper)
{
  const wchar_t *StringRawBuffer; // rax
  DesktopAppXExecuteCommandBase *v9; // rcx
  unsigned __int64 v10; // rax
  const wchar_t *v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r9
  std::wstring *v15; // rax
  std::wstring *p_m_directory; // rdi
  std::wstring *p_firstFile; // rcx
  const wchar_t *ExtensionW; // rax
  HRESULT v19; // eax
  std::wstring *Ptr; // r10
  std::wstring *p_appId; // r8
  std::wstring *p_extensionString; // rdx
  HRESULT v23; // eax
  HRESULT v24; // eax
  __int64 v25; // rdx
  HRESULT v26; // eax
  const char *v27; // r9
  Windows::Internal::Storage::DDEContinuationState v28; // ebx
  unsigned __int8 isSet[4]; // [rsp+50h] [rbp-328h] BYREF
  unsigned int length; // [rsp+54h] [rbp-324h] BYREF
  Windows::Internal::Storage::DDEContinuationState tryResult; // [rsp+58h] [rbp-320h] BYREF
  Microsoft::WRL::ComPtr<IDDEInitializer> ddeInitializer; // [rsp+60h] [rbp-318h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> pUnkSite; // [rsp+68h] [rbp-310h] BYREF
  __int64 v35; // [rsp+70h] [rbp-308h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > filePathString; // [rsp+78h] [rbp-300h]
  std::wstring appId; // [rsp+80h] [rbp-2F8h] BYREF
  std::wstring firstFile; // [rsp+A0h] [rbp-2D8h] BYREF
  std::wstring extensionString; // [rsp+C0h] [rbp-2B8h] BYREF
  std::wstring aumid; // [rsp+E0h] [rbp-298h] BYREF
  std::wstring result; // [rsp+100h] [rbp-278h] BYREF
  WCHAR currentProcessDirectory[264]; // [rsp+120h] [rbp-258h] BYREF
  void *retaddr; // [rsp+378h] [rbp+0h]

  v35 = -2LL;
  LaunchExecuteCommandBase::GetSite(this, &pUnkSite);
  if ( !this->m_directory._Mysize )
    GetCurrentDirectoryW(0x104u, currentProcessDirectory);
  appId._Myres = 7LL;
  appId._Mysize = 0LL;
  appId._Bx._Buf[0] = 0;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(this->m_appUserModelId.hstr_, &length);
  if ( length )
  {
    std::wstring::wstring(&aumid, StringRawBuffer);
    v10 = std::char_traits<unsigned short>::length(L"!");
    v13 = std::wstring::find(&aumid, v11, v12, v10);
    v15 = std::wstring::substr(&aumid, &result, v13 + 1, v14);
    std::wstring::assign(&appId, v15);
    std::wstring::_Tidy(&result, 1, 0LL);
    std::wstring::_Tidy(&aumid, 1, 0LL);
  }
  if ( this->m_directory._Mysize )
  {
    p_m_directory = &this->m_directory;
    if ( this->m_directory._Myres >= 8 )
      p_m_directory = (std::wstring *)p_m_directory->_Bx._Ptr;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, currentProcessDirectory);
    p_m_directory = (std::wstring *)currentProcessDirectory;
  }
  filePathString.m_ptr = 0LL;
  DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem(v9, &firstFile, shellItem);
  p_firstFile = &firstFile;
  if ( firstFile._Myres >= 8 )
    p_firstFile = (std::wstring *)firstFile._Bx._Ptr;
  ExtensionW = PathFindExtensionW(p_firstFile->_Bx._Buf);
  std::wstring::wstring(&extensionString, ExtensionW);
  tryResult = DDEContinuationState_ContinueUnhandled;
  try
  {
    ddeInitializer.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ddeInitializer);
    v19 = ddeExecHelper->QueryInterface(
            ddeExecHelper,
            &GUID_30dc931f_33fc_4ffd_a168_942258cf3ca4,
            (void **)&ddeInitializer);
    if ( v19 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x89u,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v19);
    Ptr = &firstFile;
    if ( firstFile._Myres >= 8 )
      Ptr = (std::wstring *)firstFile._Bx._Ptr;
    p_appId = &appId;
    if ( appId._Myres >= 8 )
      p_appId = (std::wstring *)appId._Bx._Ptr;
    p_extensionString = &extensionString;
    if ( extensionString._Myres >= 8 )
      p_extensionString = (std::wstring *)extensionString._Bx._Ptr;
    v23 = ddeInitializer.ptr_->Initialize(
            ddeInitializer.ptr_,
            (const wchar_t *)p_extensionString,
            CpCreateProcess,
            (const wchar_t *)p_m_directory,
            shellItem,
            pUnkSite.ptr_,
            (const wchar_t *)p_appId,
            (const wchar_t *)Ptr,
            arguments);
    if ( v23 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x93u,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v23);
    isSet[0] = 0;
    v24 = ddeExecHelper->TrySetDDEInfo(ddeExecHelper, this->m_packageRelativeExecutable.hstr_, isSet);
    if ( v24 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x96u,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v24);
    if ( isSet[0] )
    {
      LOBYTE(v25) = 1;
      v26 = ddeExecHelper->DDEExecute(ddeExecHelper, v25, this->m_showCommand, &tryResult);
      if ( v26 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x9Au,
          "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ddeInitializer);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x9Du,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v27);
  }
  v28 = tryResult;
  std::wstring::_Tidy(&extensionString, 1, 0LL);
  std::wstring::_Tidy(&firstFile, 1, 0LL);
  std::wstring::_Tidy(&appId, 1, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pUnkSite);
  return (unsigned int)v28;
}
