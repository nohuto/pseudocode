/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1802D9FFC
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x1802DA9C8 (-CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x1802DB1E8 (-FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x1804C570C (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        Windows::UI::StartScreen::IJumpListItem *jumpListItem,
        IShellLinkW **result)
{
  int Instance; // eax
  unsigned int v7; // esi
  HRESULT CallerProcessImageName; // eax
  unsigned int v9; // edx
  HSTRING__ *hstr; // rbx
  PCWSTR StringRawBuffer; // rax
  IShellLinkW *ptr; // rbx
  PCWSTR v13; // rax
  HRESULT v14; // eax
  unsigned int v15; // edx
  IShellLinkW *v16; // rbx
  PCWSTR v17; // rax
  const wchar_t *v18; // rbx
  const wchar_t *v19; // rax
  HRESULT v20; // eax
  wchar_t *m_ptr; // rdi
  unsigned int v22; // edx
  HRESULT v23; // eax
  unsigned int v24; // edx
  IShellLinkW *v25; // rbx
  PCWSTR v26; // rax
  const wchar_t *v27; // rbx
  const wchar_t *v28; // rax
  HRESULT v29; // eax
  wchar_t *v30; // rbx
  unsigned int v31; // edx
  HRESULT v32; // eax
  unsigned int v33; // edx
  HSTRING__ *v34; // rsi
  PCWSTR v35; // rax
  IShellLinkW *v36; // rsi
  PCWSTR v37; // rax
  HRESULT v38; // eax
  unsigned int v39; // edx
  IShellLinkW *v40; // rsi
  PCWSTR v41; // rax
  HRESULT v42; // eax
  wchar_t *v43; // rsi
  HRESULT v44; // eax
  unsigned int v45; // edx
  IShellLinkW *v46; // rsi
  PCWSTR v47; // rax
  HRESULT v48; // eax
  Microsoft::WRL::ComPtr<IPropertyStore> shellLinkPropertyStore; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IShellLinkW> shellLink; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::Wrappers::HString arguments; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::HString description; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::HString displayName; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HString groupName; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+70h] [rbp-98h] BYREF
  wchar_t *v58; // [rsp+78h] [rbp-90h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > displayNameFormatted; // [rsp+88h] [rbp-80h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > descriptionFormatted; // [rsp+90h] [rbp-78h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > v61; // [rsp+98h] [rbp-70h] BYREF
  wchar_t szImageName[260]; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+300h] [rbp+1F8h]

  *(_QWORD *)szImageName = -2LL;
  arguments.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arguments);
  Instance = CoCreateInstance(
               &CLSID_ShellLink,
               0LL,
               1u,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (LPVOID *)&arguments.hstr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    shellLink.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
    CallerProcessImageName = (**(__int64 (__fastcall ***)(HSTRING__ *, GUID *, Microsoft::WRL::ComPtr<IShellLinkW> *))arguments.hstr_)(
                               arguments.hstr_,
                               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                               &shellLink);
    v7 = CallerProcessImageName;
    if ( CallerProcessImageName < 0 )
    {
      v9 = 157;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        CallerProcessImageName);
LABEL_67:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
      goto LABEL_68;
    }
    if ( this->m_isAppContainer )
    {
      hstr = arguments.hstr_;
      StringRawBuffer = WindowsGetStringRawBuffer(this->m_appId.hstr_, 0LL);
      CallerProcessImageName = (*(__int64 (__fastcall **)(HSTRING__ *, PCWSTR))(*(_QWORD *)hstr + 160LL))(
                                 hstr,
                                 StringRawBuffer);
      v7 = CallerProcessImageName;
      if ( CallerProcessImageName < 0 )
      {
        v9 = 162;
        goto LABEL_14;
      }
      ptr = shellLink.ptr_;
      v13 = WindowsGetStringRawBuffer(this->m_appId.hstr_, 0LL);
      LOWORD(v57) = 31;
      v58 = (wchar_t *)v13;
      CallerProcessImageName = ptr->GetDescription(ptr, (wchar_t *)&PKEY_AppUserModel_ID, (int)&v57);
      v7 = CallerProcessImageName;
      if ( CallerProcessImageName < 0 )
      {
        v9 = 163;
        goto LABEL_14;
      }
    }
    else
    {
      memset_0(&szImageName[4], 0, 0x208uLL);
      LODWORD(shellLinkPropertyStore.ptr_) = 260;
      CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(
                                 &szImageName[4],
                                 (unsigned int *)&shellLinkPropertyStore);
      v7 = CallerProcessImageName;
      if ( CallerProcessImageName < 0 )
      {
        v9 = 169;
        goto LABEL_14;
      }
      CallerProcessImageName = (*(__int64 (__fastcall **)(HSTRING__ *, wchar_t *))(*(_QWORD *)arguments.hstr_ + 160LL))(
                                 arguments.hstr_,
                                 &szImageName[4]);
      v7 = CallerProcessImageName;
      if ( CallerProcessImageName < 0 )
      {
        v9 = 170;
        goto LABEL_14;
      }
    }
    groupName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    groupName.hstr_ = 0LL;
    v14 = jumpListItem->get_DisplayName(jumpListItem, (HSTRING__ **)&groupName);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 175;
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v14);
LABEL_66:
      WindowsDeleteString(groupName.hstr_);
      groupName.hstr_ = 0LL;
      goto LABEL_67;
    }
    v16 = shellLink.ptr_;
    v17 = WindowsGetStringRawBuffer(groupName.hstr_, 0LL);
    LOWORD(v57) = 31;
    v58 = (wchar_t *)v17;
    v14 = v16->GetDescription(v16, (wchar_t *)&PKEY_AppUserModel_DestListProvidedTitle, (int)&v57);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 176;
      goto LABEL_19;
    }
    descriptionFormatted.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &descriptionFormatted,
      0LL);
    v18 = WindowsGetStringRawBuffer(this->m_packageFullName.hstr_, 0LL);
    v19 = WindowsGetStringRawBuffer(groupName.hstr_, 0LL);
    v20 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(v19, v18, &descriptionFormatted.m_ptr);
    v7 = v20;
    m_ptr = descriptionFormatted.m_ptr;
    if ( v20 < 0 )
    {
      v22 = 179;
LABEL_24:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v22,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v20);
      goto LABEL_64;
    }
    LOWORD(v57) = 8;
    v58 = descriptionFormatted.m_ptr;
    v20 = shellLink.ptr_->GetDescription(shellLink.ptr_, (wchar_t *)&PKEY_Title, (int)&v57);
    v7 = v20;
    if ( v20 < 0 )
    {
      v22 = 181;
      goto LABEL_24;
    }
    displayName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    displayName.hstr_ = 0LL;
    v23 = jumpListItem->get_Description(jumpListItem, (HSTRING__ **)&displayName);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 185;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v24,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v23);
LABEL_63:
      WindowsDeleteString(displayName.hstr_);
      displayName.hstr_ = 0LL;
LABEL_64:
      if ( m_ptr )
        CoTaskMemFree(m_ptr);
      goto LABEL_66;
    }
    v25 = shellLink.ptr_;
    v26 = WindowsGetStringRawBuffer(displayName.hstr_, 0LL);
    LOWORD(v57) = 31;
    v58 = (wchar_t *)v26;
    v23 = v25->GetDescription(v25, (wchar_t *)&PKEY_AppUserModel_DestListProvidedDescription, (int)&v57);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 186;
      goto LABEL_29;
    }
    v61.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v61,
      0LL);
    v27 = WindowsGetStringRawBuffer(this->m_packageFullName.hstr_, 0LL);
    v28 = WindowsGetStringRawBuffer(displayName.hstr_, 0LL);
    v29 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(v28, v27, &v61.m_ptr);
    v7 = v29;
    v30 = v61.m_ptr;
    if ( v29 < 0 )
    {
      v31 = 189;
LABEL_34:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v31,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v29);
      goto LABEL_61;
    }
    v29 = (*(__int64 (__fastcall **)(HSTRING__ *, wchar_t *))(*(_QWORD *)arguments.hstr_ + 56LL))(
            arguments.hstr_,
            v61.m_ptr);
    v7 = v29;
    if ( v29 < 0 )
    {
      v31 = 191;
      goto LABEL_34;
    }
    description.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    description.hstr_ = 0LL;
    v32 = jumpListItem->get_Arguments(jumpListItem, (HSTRING__ **)&description);
    v7 = v32;
    if ( v32 < 0 )
    {
      v33 = 195;
LABEL_41:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v33,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v32);
LABEL_60:
      WindowsDeleteString(description.hstr_);
      description.hstr_ = 0LL;
LABEL_61:
      if ( v30 )
        CoTaskMemFree(v30);
      goto LABEL_63;
    }
    v34 = arguments.hstr_;
    v35 = WindowsGetStringRawBuffer(description.hstr_, 0LL);
    v32 = (*(__int64 (__fastcall **)(HSTRING__ *, PCWSTR))(*(_QWORD *)v34 + 88LL))(v34, v35);
    v7 = v32;
    if ( v32 < 0 )
    {
      v33 = 196;
      goto LABEL_41;
    }
    v36 = shellLink.ptr_;
    v37 = WindowsGetStringRawBuffer(description.hstr_, 0LL);
    LOWORD(v57) = 31;
    v58 = (wchar_t *)v37;
    v32 = v36->GetDescription(v36, (wchar_t *)&PKEY_AppUserModel_ActivationContext, (int)&v57);
    v7 = v32;
    if ( v32 < 0 )
    {
      v33 = 197;
      goto LABEL_41;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v38 = jumpListItem->get_GroupName(jumpListItem, &string);
    v7 = v38;
    if ( v38 < 0 )
    {
      v39 = 201;
LABEL_46:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v39,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v38);
LABEL_59:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_60;
    }
    v40 = shellLink.ptr_;
    v41 = WindowsGetStringRawBuffer(string, 0LL);
    LOWORD(v57) = 31;
    v58 = (wchar_t *)v41;
    v38 = v40->GetDescription(v40, (wchar_t *)&PKEY_AppUserModel_DestListProvidedGroupName, (int)&v57);
    v7 = v38;
    if ( v38 < 0 )
    {
      v39 = 202;
      goto LABEL_46;
    }
    displayNameFormatted.m_ptr = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&displayNameFormatted);
    v42 = jumpListItem->get_Logo(jumpListItem, (Windows::Foundation::IUriRuntimeClass **)&displayNameFormatted);
    v7 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xCEu,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v42);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&displayNameFormatted);
      goto LABEL_59;
    }
    if ( displayNameFormatted.m_ptr )
    {
      shellLinkPropertyStore.ptr_ = 0LL;
      v43 = displayNameFormatted.m_ptr;
      WindowsDeleteString(0LL);
      shellLinkPropertyStore.ptr_ = 0LL;
      v44 = (*(__int64 (__fastcall **)(wchar_t *, Microsoft::WRL::ComPtr<IPropertyStore> *))(*(_QWORD *)v43 + 128LL))(
              v43,
              &shellLinkPropertyStore);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 211;
LABEL_54:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v45,
          "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          v44);
        WindowsDeleteString((HSTRING)shellLinkPropertyStore.ptr_);
        shellLinkPropertyStore.ptr_ = 0LL;
        goto LABEL_58;
      }
      v46 = shellLink.ptr_;
      v47 = WindowsGetStringRawBuffer((HSTRING)shellLinkPropertyStore.ptr_, 0LL);
      LOWORD(v57) = 31;
      v58 = (wchar_t *)v47;
      v44 = v46->GetDescription(v46, (wchar_t *)&PKEY_AppUserModel_DestListLogoUri, (int)&v57);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 212;
        goto LABEL_54;
      }
      WindowsDeleteString((HSTRING)shellLinkPropertyStore.ptr_);
      shellLinkPropertyStore.ptr_ = 0LL;
    }
    v48 = (**(__int64 (__fastcall ***)(HSTRING__ *, GUID *, IShellLinkW **))arguments.hstr_)(
            arguments.hstr_,
            &GUID_000214f9_0000_0000_c000_000000000046,
            result);
    v7 = v48;
    if ( v48 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xD7u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v48);
    goto LABEL_58;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x9Au,
    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    Instance);
LABEL_68:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arguments);
  return v7;
}
