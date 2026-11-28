/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x1804BFF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027FA74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1802FFE7C (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x1804C0314 (-GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManag.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::Execute(DevicesFlowExperienceFlow *this)
{
  __int64 v2; // rdx
  const struct _GUID *v3; // r8
  int SelectedItem; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  wchar_t *v12; // rdi
  wchar_t **v13; // rbx
  const wchar_t *v14; // rdx
  size_t v15; // r8
  int v16; // eax
  __int64 v17; // rbx
  HSTRING_HEADER *v18; // rax
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v25; // rbx
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  DevicesFlowExperienceFlow *v28; // rcx
  int ExperienceManager; // eax
  __int64 v30; // rdx
  HRESULT v31; // eax
  HSTRING string; // [rsp+30h] [rbp-19h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-11h] BYREF
  __int64 v35; // [rsp+40h] [rbp-9h] BYREF
  void *v36; // [rsp+48h] [rbp-1h] BYREF
  __int64 v37; // [rsp+50h] [rbp+7h] BYREF
  wchar_t *String1; // [rsp+58h] [rbp+Fh] BYREF
  wchar_t *v39; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v41; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v36);
  v5 = SelectedItem;
  if ( SelectedItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)SelectedItem);
    goto LABEL_40;
  }
  v6 = v36;
  String1 = 0LL;
  v7 = *(_QWORD *)v36;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&String1);
  v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v7 + 40))(v6, 2147909632LL, v8);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 26LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)v10);
    goto LABEL_38;
  }
  v12 = String1;
  v13 = `IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
  v39 = String1;
  while ( 1 )
  {
    v14 = *v13;
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    if ( !wcsncmp(v12, v14, v15) )
      break;
    if ( ++v13 == &off_1806290C0 )
    {
      v5 = -2147024809;
      v11 = 28LL;
      v10 = 2147942487LL;
      goto LABEL_11;
    }
  }
  v37 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          v41,
          &v37);
  v5 = v16;
  if ( v16 >= 0 )
  {
    v17 = v37;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v39);
    v19 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v17 + 48LL))(
            v17,
            v18[1].Reserved.Reserved1,
            &v35);
    v5 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v19);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_37;
    }
    v20 = v35;
    WindowsDeleteString(0LL);
    string = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 104LL))(v20, &string);
    v5 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 37LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)v22);
      goto LABEL_35;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicecontrol", -1, 0) == 2 )
    {
      v25 = L"Windows.Internal.ShellExperience.DeviceControl";
    }
    else
    {
      v26 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v26, -1, L"devicediscovery", -1, 0) == 2 )
      {
        v25 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
      }
      else
      {
        v27 = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v27, -1, L"projection", -1, 0) != 2 )
        {
          v5 = -2147418113;
          v23 = 54LL;
          v22 = 2147549183LL;
          goto LABEL_34;
        }
        v25 = L"Windows.Internal.ShellExperience.DisplayTopology";
      }
    }
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    ExperienceManager = DevicesFlowExperienceFlow::GetExperienceManager(
                          v28,
                          v25,
                          (struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **)&pUnk);
    v5 = ExperienceManager;
    if ( ExperienceManager >= 0 )
    {
      v31 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B,
          (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (const char *)(unsigned int)v31);
      ExperienceManager = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[2].QueryInterface)(pUnk);
      v5 = ExperienceManager;
      if ( ExperienceManager >= 0 )
      {
        v5 = 0;
        goto LABEL_32;
      }
      v30 = 60LL;
    }
    else
    {
      v30 = 58LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)ExperienceManager);
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
LABEL_35:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F,
    (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    (const char *)(unsigned int)v16);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
LABEL_38:
  if ( String1 )
    CoTaskMemFree(String1);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  return v5;
}
