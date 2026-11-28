/*
 * XREFs of ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x1802FF7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B050 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A20B8 (--$As@UIObjectWithSite@@@-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18027BD48 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1802FF4F0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-C.c)
 *     ?GetApplicationUserModelId@ParsedAppLaunchUri@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802FFBE4 (-GetApplicationUserModelId@ParsedAppLaunchUri@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1802FFE7C (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseAppLaunchUriFromString@@YA?AVParsedAppLaunchUri@@PEBG@Z @ 0x18030166C (-ParseAppLaunchUriFromString@@YA-AVParsedAppLaunchUri@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall PackagedApplicationExecuteCommand::Execute(PackagedApplicationExecuteCommand *this)
{
  unsigned int v2; // edx
  const struct _GUID *v3; // r8
  int SelectedItem; // eax
  int v5; // eax
  HRESULT v6; // eax
  int v7; // eax
  const WCHAR *v8; // rcx
  BOOL v9; // ebx
  LPVOID v10; // rdi
  __int64 v11; // rsi
  _QWORD *ApplicationUserModelId; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r9
  _QWORD *v15; // r8
  int v16; // eax
  const char *v17; // r9
  __int64 result; // rax
  LPVOID ppv; // [rsp+40h] [rbp-E8h] BYREF
  void *v20; // [rsp+48h] [rbp-E0h] BYREF
  BOOL v21; // [rsp+50h] [rbp-D8h]
  __int64 v22; // [rsp+58h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-C8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-C0h] BYREF
  LPVOID *p_pv; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+78h] [rbp-B0h] BYREF
  char v27; // [rsp+80h] [rbp-A8h]
  __int64 v28; // [rsp+88h] [rbp-A0h]
  _QWORD v29[4]; // [rsp+90h] [rbp-98h] BYREF
  _QWORD v30[4]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD v31[4]; // [rsp+D0h] [rbp-58h] BYREF
  _QWORD v32[4]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v28 = -2LL;
  try
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v20);
    if ( SelectedItem < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x13,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)SelectedItem);
    pv = 0LL;
    p_pv = &pv;
    v26 = 0LL;
    v27 = 1;
    v5 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v20 + 136LL))(
           v20,
           &PKEY_ItemNameDisplay,
           &v26);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)v5);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_pv);
    ParseAppLaunchUriFromString(v29, pv);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(
           &GUID_168eb462_775f_42ae_9111_d714b2306c2e,
           0LL,
           3u,
           &GUID_b81f98d4_6f57_401a_8fcc_b66014ca80bb,
           &ppv);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)v6);
    v22 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IXamlLauncherState>::As<IObjectWithSite>(&ppv, &v22) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 24LL))(v22, *((_QWORD *)this + 4));
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x21,
          (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
          (const char *)(unsigned int)v7);
    }
    v21 = 0;
    v8 = (const WCHAR *)((char *)this + 128);
    if ( *((_QWORD *)this + 19) >= 8uLL )
      v8 = *(const WCHAR **)v8;
    v9 = CompareStringOrdinal(v8, -1, L"runas", -1, 1) == 2;
    v21 = v9;
    hObject = 0LL;
    v10 = ppv;
    v11 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
            (__int64)&p_pv,
            (__int64)&hObject);
    ApplicationUserModelId = (_QWORD *)ParsedAppLaunchUri::GetApplicationUserModelId(v29, v32);
    v13 = ApplicationUserModelId;
    v14 = v31;
    if ( v31[3] >= 8uLL )
      v14 = (_QWORD *)v31[0];
    v15 = v30;
    if ( v30[3] >= 8uLL )
      v15 = (_QWORD *)v30[0];
    if ( ApplicationUserModelId[3] >= 8uLL )
      v13 = (_QWORD *)*ApplicationUserModelId;
    v16 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, _QWORD *, _QWORD *, BOOL, __int64))(*(_QWORD *)v10 + 32LL))(
            v10,
            v13,
            v15,
            v14,
            v9,
            v11 + 8);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)v16);
    std::wstring::_Tidy(v32, 1, 0LL);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&p_pv);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    std::wstring::_Tidy(v31, 1, 0LL);
    std::wstring::_Tidy(v30, 1, 0LL);
    std::wstring::_Tidy(v29, 1, 0LL);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D,
                           (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
                           v17);
  }
  return result;
}
