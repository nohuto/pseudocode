/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x18001B364
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x18001AA0C (-CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x18001BB90 (-FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18048EEC0 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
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
  HSTRING__ *hstr; // rbx
  PCWSTR StringRawBuffer; // rax
  IShellLinkW *ptr; // rbx
  PCWSTR v12; // rax
  HRESULT v13; // eax
  IShellLinkW *v14; // rbx
  PCWSTR v15; // rax
  const wchar_t *v16; // rbx
  const wchar_t *v17; // rax
  HRESULT v18; // eax
  wchar_t *m_ptr; // rdi
  HRESULT v20; // eax
  IShellLinkW *v21; // rbx
  PCWSTR v22; // rax
  const wchar_t *v23; // rbx
  const wchar_t *v24; // rax
  HRESULT v25; // eax
  wchar_t *v26; // rbx
  HRESULT v27; // eax
  HSTRING__ *v28; // rsi
  PCWSTR v29; // rax
  IShellLinkW *v30; // rsi
  PCWSTR v31; // rax
  HRESULT v32; // eax
  IShellLinkW *v33; // rsi
  PCWSTR v34; // rax
  HRESULT v35; // eax
  wchar_t *v36; // rsi
  HRESULT v37; // eax
  IShellLinkW *v38; // rsi
  PCWSTR v39; // rax
  HRESULT v40; // eax
  unsigned int v42; // edx
  unsigned int v43; // edx
  unsigned int v44; // edx
  unsigned int v45; // edx
  unsigned int v46; // edx
  unsigned int v47; // edx
  unsigned int v48; // edx
  unsigned int v49; // edx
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
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x9Au,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      Instance);
    goto LABEL_36;
  }
  shellLink.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
  CallerProcessImageName = (**(__int64 (__fastcall ***)(HSTRING__ *, GUID *, Microsoft::WRL::ComPtr<IShellLinkW> *))arguments.hstr_)(
                             arguments.hstr_,
                             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &shellLink);
  v7 = CallerProcessImageName;
  if ( CallerProcessImageName < 0 )
  {
    v42 = 157;
    goto LABEL_45;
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
      v42 = 162;
    }
    else
    {
      ptr = shellLink.ptr_;
      v12 = WindowsGetStringRawBuffer(this->m_appId.hstr_, 0LL);
      LOWORD(v57) = 31;
      v58 = (wchar_t *)v12;
      CallerProcessImageName = ptr->GetDescription(ptr, (wchar_t *)&PKEY_AppUserModel_ID, (int)&v57);
      v7 = CallerProcessImageName;
      if ( CallerProcessImageName >= 0 )
        goto LABEL_6;
      v42 = 163;
    }
LABEL_45:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v42,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      CallerProcessImageName);
    goto LABEL_35;
  }
  memset_0(&szImageName[4], 0, 0x208uLL);
  LODWORD(shellLinkPropertyStore.ptr_) = 260;
  CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(
                             &szImageName[4],
                             (unsigned int *)&shellLinkPropertyStore);
  v7 = CallerProcessImageName;
  if ( CallerProcessImageName < 0 )
  {
    v42 = 169;
    goto LABEL_45;
  }
  CallerProcessImageName = (*(__int64 (__fastcall **)(HSTRING__ *, wchar_t *))(*(_QWORD *)arguments.hstr_ + 160LL))(
                             arguments.hstr_,
                             &szImageName[4]);
  v7 = CallerProcessImageName;
  if ( CallerProcessImageName < 0 )
  {
    v42 = 170;
    goto LABEL_45;
  }
LABEL_6:
  groupName.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  groupName.hstr_ = 0LL;
  v13 = jumpListItem->get_DisplayName(jumpListItem, (HSTRING__ **)&groupName);
  v7 = v13;
  if ( v13 < 0 )
  {
    v43 = 175;
  }
  else
  {
    v14 = shellLink.ptr_;
    v15 = WindowsGetStringRawBuffer(groupName.hstr_, 0LL);
    LOWORD(v57) = 31;
    v58 = (wchar_t *)v15;
    v13 = v14->GetDescription(v14, (wchar_t *)&PKEY_AppUserModel_DestListProvidedTitle, (int)&v57);
    v7 = v13;
    if ( v13 >= 0 )
    {
      descriptionFormatted.m_ptr = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &descriptionFormatted,
        0LL);
      v16 = WindowsGetStringRawBuffer(this->m_packageFullName.hstr_, 0LL);
      v17 = WindowsGetStringRawBuffer(groupName.hstr_, 0LL);
      v18 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(v17, v16, &descriptionFormatted.m_ptr);
      v7 = v18;
      m_ptr = descriptionFormatted.m_ptr;
      if ( v18 < 0 )
      {
        v44 = 179;
      }
      else
      {
        LOWORD(v57) = 8;
        v58 = descriptionFormatted.m_ptr;
        v18 = shellLink.ptr_->GetDescription(shellLink.ptr_, (wchar_t *)&PKEY_Title, (int)&v57);
        v7 = v18;
        if ( v18 >= 0 )
        {
          displayName.hstr_ = 0LL;
          WindowsDeleteString(0LL);
          displayName.hstr_ = 0LL;
          v20 = jumpListItem->get_Description(jumpListItem, (HSTRING__ **)&displayName);
          v7 = v20;
          if ( v20 < 0 )
          {
            v45 = 185;
          }
          else
          {
            v21 = shellLink.ptr_;
            v22 = WindowsGetStringRawBuffer(displayName.hstr_, 0LL);
            LOWORD(v57) = 31;
            v58 = (wchar_t *)v22;
            v20 = v21->GetDescription(v21, (wchar_t *)&PKEY_AppUserModel_DestListProvidedDescription, (int)&v57);
            v7 = v20;
            if ( v20 >= 0 )
            {
              v61.m_ptr = 0LL;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                &v61,
                0LL);
              v23 = WindowsGetStringRawBuffer(this->m_packageFullName.hstr_, 0LL);
              v24 = WindowsGetStringRawBuffer(displayName.hstr_, 0LL);
              v25 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(v24, v23, &v61.m_ptr);
              v7 = v25;
              v26 = v61.m_ptr;
              if ( v25 < 0 )
              {
                v46 = 189;
              }
              else
              {
                v25 = (*(__int64 (__fastcall **)(HSTRING__ *, wchar_t *))(*(_QWORD *)arguments.hstr_ + 56LL))(
                        arguments.hstr_,
                        v61.m_ptr);
                v7 = v25;
                if ( v25 >= 0 )
                {
                  description.hstr_ = 0LL;
                  WindowsDeleteString(0LL);
                  description.hstr_ = 0LL;
                  v27 = jumpListItem->get_Arguments(jumpListItem, (HSTRING__ **)&description);
                  v7 = v27;
                  if ( v27 < 0 )
                  {
                    v47 = 195;
                  }
                  else
                  {
                    v28 = arguments.hstr_;
                    v29 = WindowsGetStringRawBuffer(description.hstr_, 0LL);
                    v27 = (*(__int64 (__fastcall **)(HSTRING__ *, PCWSTR))(*(_QWORD *)v28 + 88LL))(v28, v29);
                    v7 = v27;
                    if ( v27 < 0 )
                    {
                      v47 = 196;
                    }
                    else
                    {
                      v30 = shellLink.ptr_;
                      v31 = WindowsGetStringRawBuffer(description.hstr_, 0LL);
                      LOWORD(v57) = 31;
                      v58 = (wchar_t *)v31;
                      v27 = v30->GetDescription(v30, (wchar_t *)&PKEY_AppUserModel_ActivationContext, (int)&v57);
                      v7 = v27;
                      if ( v27 >= 0 )
                      {
                        string = 0LL;
                        WindowsDeleteString(0LL);
                        string = 0LL;
                        v32 = jumpListItem->get_GroupName(jumpListItem, &string);
                        v7 = v32;
                        if ( v32 < 0 )
                        {
                          v48 = 201;
                        }
                        else
                        {
                          v33 = shellLink.ptr_;
                          v34 = WindowsGetStringRawBuffer(string, 0LL);
                          LOWORD(v57) = 31;
                          v58 = (wchar_t *)v34;
                          v32 = v33->GetDescription(
                                  v33,
                                  (wchar_t *)&PKEY_AppUserModel_DestListProvidedGroupName,
                                  (int)&v57);
                          v7 = v32;
                          if ( v32 >= 0 )
                          {
                            displayNameFormatted.m_ptr = 0LL;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&displayNameFormatted);
                            v35 = jumpListItem->get_Logo(
                                    jumpListItem,
                                    (Windows::Foundation::IUriRuntimeClass **)&displayNameFormatted);
                            v7 = v35;
                            if ( v35 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                0xCEu,
                                "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                                v35);
                            }
                            else
                            {
                              if ( !displayNameFormatted.m_ptr )
                                goto LABEL_24;
                              shellLinkPropertyStore.ptr_ = 0LL;
                              v36 = displayNameFormatted.m_ptr;
                              WindowsDeleteString(0LL);
                              shellLinkPropertyStore.ptr_ = 0LL;
                              v37 = (*(__int64 (__fastcall **)(wchar_t *, Microsoft::WRL::ComPtr<IPropertyStore> *))(*(_QWORD *)v36 + 128LL))(
                                      v36,
                                      &shellLinkPropertyStore);
                              v7 = v37;
                              if ( v37 < 0 )
                              {
                                v49 = 211;
                              }
                              else
                              {
                                v38 = shellLink.ptr_;
                                v39 = WindowsGetStringRawBuffer((HSTRING)shellLinkPropertyStore.ptr_, 0LL);
                                LOWORD(v57) = 31;
                                v58 = (wchar_t *)v39;
                                v37 = v38->GetDescription(v38, (wchar_t *)&PKEY_AppUserModel_DestListLogoUri, (int)&v57);
                                v7 = v37;
                                if ( v37 >= 0 )
                                {
                                  WindowsDeleteString((HSTRING)shellLinkPropertyStore.ptr_);
                                  shellLinkPropertyStore.ptr_ = 0LL;
LABEL_24:
                                  v40 = (**(__int64 (__fastcall ***)(HSTRING__ *, GUID *, IShellLinkW **))arguments.hstr_)(
                                          arguments.hstr_,
                                          &GUID_000214f9_0000_0000_c000_000000000046,
                                          result);
                                  v7 = v40;
                                  if ( v40 < 0 )
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      0xD7u,
                                      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                                      v40);
                                  goto LABEL_26;
                                }
                                v49 = 212;
                              }
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                v49,
                                "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                                v37);
                              WindowsDeleteString((HSTRING)shellLinkPropertyStore.ptr_);
                              shellLinkPropertyStore.ptr_ = 0LL;
                            }
LABEL_26:
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&displayNameFormatted);
LABEL_27:
                            WindowsDeleteString(string);
                            string = 0LL;
LABEL_28:
                            WindowsDeleteString(description.hstr_);
                            description.hstr_ = 0LL;
                            goto LABEL_29;
                          }
                          v48 = 202;
                        }
                        wil::details::in1diag3::Return_Hr_NoOriginate(
                          retaddr,
                          v48,
                          "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                          v32);
                        goto LABEL_27;
                      }
                      v47 = 197;
                    }
                  }
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    v47,
                    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                    v27);
                  goto LABEL_28;
                }
                v46 = 191;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v46,
                "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                v25);
LABEL_29:
              if ( v26 )
                CoTaskMemFree(v26);
              goto LABEL_31;
            }
            v45 = 186;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v45,
            "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            v20);
LABEL_31:
          WindowsDeleteString(displayName.hstr_);
          displayName.hstr_ = 0LL;
          goto LABEL_32;
        }
        v44 = 181;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v44,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v18);
LABEL_32:
      if ( m_ptr )
        CoTaskMemFree(m_ptr);
      goto LABEL_34;
    }
    v43 = 176;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v43, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v13);
LABEL_34:
  WindowsDeleteString(groupName.hstr_);
  groupName.hstr_ = 0LL;
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arguments);
  return v7;
}
