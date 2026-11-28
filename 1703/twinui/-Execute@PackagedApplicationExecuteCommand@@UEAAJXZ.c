/*
 * XREFs of ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x1801FAE90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180052420 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C90F4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BA460 (--$As@UIObjectWithSite@@@-$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ?GetApplicationUserModelId@ParsedAppLaunchUri@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801FB2B4 (-GetApplicationUserModelId@ParsedAppLaunchUri@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801FB4F8 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseAppLaunchUriFromString@@YA?AVParsedAppLaunchUri@@PEBG@Z @ 0x1801FCBD0 (-ParseAppLaunchUriFromString@@YA-AVParsedAppLaunchUri@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall PackagedApplicationExecuteCommand::Execute(PackagedApplicationExecuteCommand *this)
{
  unsigned int v2; // edx
  const _GUID *v3; // r8
  HRESULT v4; // eax
  HRESULT v5; // eax
  int Instance; // eax
  HRESULT v7; // eax
  std::wstring *p_m_verb; // rcx
  unsigned int v9; // ebx
  IDesktopAppXActivator *ptr; // rdi
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v11; // rsi
  std::wstring *ApplicationUserModelId; // rax
  std::wstring *v13; // rcx
  std::wstring *p_m_arguments; // r9
  std::wstring *p_m_executable; // r8
  HRESULT v16; // eax
  const char *v17; // r9
  __int64 v18; // rax
  Microsoft::WRL::ComPtr<IDesktopAppXActivator> activator; // [rsp+40h] [rbp-E8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> selectedItem; // [rsp+48h] [rbp-E0h] BYREF
  unsigned int options; // [rsp+50h] [rbp-D8h]
  Microsoft::WRL::ComPtr<IObjectWithSite> objectWithSite; // [rsp+58h] [rbp-D0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > itemUri; // [rsp+60h] [rbp-C8h] BYREF
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+68h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processHandle; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+88h] [rbp-A0h]
  ParsedAppLaunchUri executionInfo; // [rsp+90h] [rbp-98h] BYREF
  std::wstring v28; // [rsp+F0h] [rbp-38h] BYREF
  void *retaddr; // [rsp+128h] [rbp+0h]

  v26 = -2LL;
  try
  {
    selectedItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selectedItem);
    v4 = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, (void **)&selectedItem.ptr_);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x13u, "shell\\twinui\\centennial\\activationhandler.cpp", v4);
    itemUri.m_ptr = 0LL;
    result.wrapper = (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&itemUri;
    result.pRaw = 0LL;
    result.replace = 1;
    v5 = selectedItem.ptr_->GetString(selectedItem.ptr_, &PKEY_ItemNameDisplay, (wchar_t **)&result.pRaw);
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x17u, "shell\\twinui\\centennial\\activationhandler.cpp", v5);
    if ( result.replace )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)result.wrapper,
        &result.pRaw->mkid.cb);
    ParseAppLaunchUriFromString(&executionInfo, itemUri.m_ptr);
    activator.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activator);
    Instance = CoCreateInstance(
                 &GUID_168eb462_775f_42ae_9111_d714b2306c2e,
                 0LL,
                 3u,
                 &GUID_72e3a5b0_8fea_485c_9f8b_822b16dba17f,
                 (LPVOID *)&activator.ptr_);
    if ( Instance < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x1Cu, "shell\\twinui\\centennial\\activationhandler.cpp", Instance);
    objectWithSite.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IDesktopAppXActivator>::As<IObjectWithSite>(
                &activator,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithSite> >)&objectWithSite) >= 0 )
    {
      v7 = objectWithSite.ptr_->SetSite(objectWithSite.ptr_, this->_spunkSite.ptr_);
      if ( v7 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x21u, "shell\\twinui\\centennial\\activationhandler.cpp", v7);
    }
    options = 0;
    p_m_verb = &this->m_verb;
    if ( this->m_verb._Myres >= 8 )
      p_m_verb = (std::wstring *)p_m_verb->_Bx._Ptr;
    v9 = CompareStringOrdinal(p_m_verb->_Bx._Buf, -1, L"runas", -1, 1) == 2;
    options = v9;
    processHandle.m_ptr = 0LL;
    ptr = activator.ptr_;
    v11 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
            &result,
            (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&processHandle);
    ApplicationUserModelId = ParsedAppLaunchUri::GetApplicationUserModelId(&executionInfo, &v28);
    v13 = ApplicationUserModelId;
    p_m_arguments = &executionInfo.m_arguments;
    if ( executionInfo.m_arguments._Myres >= 8 )
      p_m_arguments = (std::wstring *)executionInfo.m_arguments._Bx._Ptr;
    p_m_executable = &executionInfo.m_executable;
    if ( executionInfo.m_executable._Myres >= 8 )
      p_m_executable = (std::wstring *)executionInfo.m_executable._Bx._Ptr;
    if ( ApplicationUserModelId->_Myres >= 8 )
      v13 = (std::wstring *)ApplicationUserModelId->_Bx._Ptr;
    v16 = ptr->ActivateWithOptions(
            ptr,
            v13->_Bx._Buf,
            p_m_executable->_Bx._Buf,
            p_m_arguments->_Bx._Buf,
            v9,
            0,
            (void **)&v11->pRaw);
    if ( v16 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x2Bu, "shell\\twinui\\centennial\\activationhandler.cpp", v16);
    std::wstring::_Tidy(&v28, 1, 0LL);
    if ( result.replace )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > *)result.wrapper,
        result.pRaw);
    if ( (unsigned __int64)processHandle.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(processHandle.m_ptr);
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&objectWithSite);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activator);
    std::wstring::_Tidy(&executionInfo.m_arguments, 1, 0LL);
    std::wstring::_Tidy(&executionInfo.m_executable, 1, 0LL);
    std::wstring::_Tidy(&executionInfo.m_aumid, 1, 0LL);
    if ( itemUri.m_ptr )
      CoTaskMemFree(itemUri.m_ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selectedItem);
    v18 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x2Du,
                           "shell\\twinui\\centennial\\activationhandler.cpp",
                           v17);
  }
  return v18;
}
