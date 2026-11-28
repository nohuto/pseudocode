/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802AE5B8
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802AEE6C (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800A2848 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18016B26C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1802AC804 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1802AC848 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802AD254 (--$GetActivationFactory@V-$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@.c)
 *     IPropertyStore_GetString @ 0x1804741E0 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        IShellLinkW *shellLink,
        IPropertyStore **result)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HSTRING__ **v7; // rax
  HRESULT v8; // eax
  HRESULT String; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  HRESULT v11; // eax
  HRESULT v12; // eax
  Microsoft::WRL::Details::Dummy v13; // r8
  HRESULT v14; // eax
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics> *ptr; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  Microsoft::WRL::Details::Dummy v18; // r8
  HRESULT v19; // eax
  unsigned int v20; // edx
  HRESULT v21; // eax
  Microsoft::WRL::Details::Dummy v22; // r8
  HRESULT v23; // eax
  unsigned int v24; // edx
  Microsoft::WRL::Details::Dummy v25; // r8
  HRESULT v26; // eax
  const wchar_t *v27; // rdx
  HSTRING__ **v28; // rax
  HRESULT v29; // eax
  Windows::UI::StartScreen::IJumpListItem *v30; // rbx
  HRESULT v31; // eax
  unsigned int v32; // edx
  IPropertyStore *v33; // rax
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItem> jumpListItem; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> propertyStore; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::Wrappers::HString logoString; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> logo; // [rsp+50h] [rbp-51h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > logoPropValue; // [rsp+58h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HString groupName; // [rsp+60h] [rbp-41h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > groupNamePropValue; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HString description; // [rsp+70h] [rbp-31h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > descriptionPropValue; // [rsp+78h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HString arguments; // [rsp+80h] [rbp-21h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > argumentsPropValue; // [rsp+88h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HString displayName; // [rsp+90h] [rbp-11h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > displayNamePropValue; // [rsp+98h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics> jumpListItemStatics; // [rsp+A0h] [rbp-1h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics> > factory; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v50; // [rsp+B0h] [rbp+Fh]
  Windows::Internal::StringReference v51; // [rsp+B8h] [rbp+17h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v50 = -2LL;
  *result = 0LL;
  logoString.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&logoString);
  v5 = shellLink->QueryInterface(shellLink, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&logoString);
  v6 = v5;
  if ( v5 >= 0 )
  {
    factory.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &v51,
      (const wchar_t (*)[36])RuntimeClass_Windows_UI_StartScreen_JumpListItem);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics>>(
           *v7,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics> >)&factory);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x10Fu,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v8);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
      goto LABEL_62;
    }
    jumpListItemStatics.ptr_ = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&jumpListItemStatics,
      0LL);
    String = IPropertyStore_GetString(
               (IPropertyStore *)logoString.hstr_,
               &PKEY_AppUserModel_DestListProvidedTitle,
               (wchar_t **)&jumpListItemStatics);
    v6 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x113u,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        String);
      goto LABEL_59;
    }
    displayNamePropValue.m_ptr = 0LL;
    jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)jumpListItemStatics.ptr_;
    v11 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (Microsoft::WRL::Wrappers::HString *)&displayNamePropValue,
            (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&jumpListItem,
            v10);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x116u,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v11);
LABEL_58:
      WindowsDeleteString((HSTRING)displayNamePropValue.m_ptr);
      displayNamePropValue.m_ptr = 0LL;
LABEL_59:
      if ( jumpListItemStatics.ptr_ )
        CoTaskMemFree(jumpListItemStatics.ptr_);
      goto LABEL_61;
    }
    displayName.hstr_ = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&displayName,
      0LL);
    v12 = IPropertyStore_GetString(
            (IPropertyStore *)logoString.hstr_,
            &PKEY_AppUserModel_ActivationContext,
            (wchar_t **)&displayName);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x11Au,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v12);
      goto LABEL_56;
    }
    argumentsPropValue.m_ptr = 0LL;
    jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)displayName.hstr_;
    v14 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (Microsoft::WRL::Wrappers::HString *)&argumentsPropValue,
            (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&jumpListItem,
            v13);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x11Du,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v14);
LABEL_55:
      WindowsDeleteString((HSTRING)argumentsPropValue.m_ptr);
      argumentsPropValue.m_ptr = 0LL;
LABEL_56:
      if ( displayName.hstr_ )
        CoTaskMemFree(displayName.hstr_);
      goto LABEL_58;
    }
    propertyStore.ptr_ = 0LL;
    ptr = factory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertyStore);
    v16 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics> *, wchar_t *, wchar_t *, Microsoft::WRL::ComPtr<IPropertyStore> *))ptr->ptr_[6].__vftable)(
            ptr,
            argumentsPropValue.m_ptr,
            displayNamePropValue.m_ptr,
            &propertyStore);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x121u,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v16);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertyStore);
      goto LABEL_55;
    }
    arguments.hstr_ = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&arguments,
      0LL);
    v17 = IPropertyStore_GetString(
            (IPropertyStore *)logoString.hstr_,
            &PKEY_AppUserModel_DestListProvidedDescription,
            (wchar_t **)&arguments);
    v6 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x125u,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v17);
      goto LABEL_52;
    }
    descriptionPropValue.m_ptr = 0LL;
    jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)arguments.hstr_;
    v19 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (Microsoft::WRL::Wrappers::HString *)&descriptionPropValue,
            (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&jumpListItem,
            v18);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 296;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v20,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v19);
LABEL_51:
      WindowsDeleteString((HSTRING)descriptionPropValue.m_ptr);
      descriptionPropValue.m_ptr = 0LL;
LABEL_52:
      if ( arguments.hstr_ )
        CoTaskMemFree(arguments.hstr_);
      goto LABEL_54;
    }
    v19 = ((__int64 (__fastcall *)(IPropertyStore *, wchar_t *))propertyStore.ptr_->__vftable[1].Release)(
            propertyStore.ptr_,
            descriptionPropValue.m_ptr);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 298;
      goto LABEL_21;
    }
    description.hstr_ = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&description,
      0LL);
    v21 = IPropertyStore_GetString(
            (IPropertyStore *)logoString.hstr_,
            &PKEY_AppUserModel_DestListProvidedGroupName,
            (wchar_t **)&description);
    v6 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x12Eu,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v21);
      goto LABEL_49;
    }
    groupNamePropValue.m_ptr = 0LL;
    jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)description.hstr_;
    v23 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (Microsoft::WRL::Wrappers::HString *)&groupNamePropValue,
            (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&jumpListItem,
            v22);
    v6 = v23;
    if ( v23 < 0 )
    {
      v24 = 305;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v24,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v23);
LABEL_48:
      WindowsDeleteString((HSTRING)groupNamePropValue.m_ptr);
      groupNamePropValue.m_ptr = 0LL;
LABEL_49:
      if ( description.hstr_ )
        CoTaskMemFree(description.hstr_);
      goto LABEL_51;
    }
    v23 = ((__int64 (__fastcall *)(IPropertyStore *, wchar_t *))propertyStore.ptr_->__vftable[1].SetValue)(
            propertyStore.ptr_,
            groupNamePropValue.m_ptr);
    v6 = v23;
    if ( v23 < 0 )
    {
      v24 = 307;
      goto LABEL_28;
    }
    groupName.hstr_ = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&groupName,
      0LL);
    if ( IPropertyStore_GetString(
           (IPropertyStore *)logoString.hstr_,
           &PKEY_AppUserModel_DestListLogoUri,
           (wchar_t **)&groupName) >= 0 )
    {
      logo.ptr_ = 0LL;
      jumpListItem.ptr_ = (Windows::UI::StartScreen::IJumpListItem *)groupName.hstr_;
      v26 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              (Microsoft::WRL::Wrappers::HString *)&logo,
              (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&jumpListItem,
              v25);
      v6 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x13Au,
          "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          v26);
LABEL_42:
        WindowsDeleteString((HSTRING)logo.ptr_);
        logo.ptr_ = 0LL;
        goto LABEL_46;
      }
      if ( logo.ptr_
        && (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (HSTRING)logo.ptr_,
                           Windows::Internal::Shell::JumpView::c_emptyStringRef.hstr_) )
      {
        jumpListItem.ptr_ = 0LL;
        Windows::Internal::StringReference::StringReference(&v51, (const wchar_t (*)[23])v27);
        v29 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                *v28,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&jumpListItem);
        v6 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x13Fu,
            "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            v29);
LABEL_41:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListItem);
          goto LABEL_42;
        }
        logoPropValue.m_ptr = 0LL;
        v30 = jumpListItem.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&logoPropValue);
        v31 = ((__int64 (__fastcall *)(Windows::UI::StartScreen::IJumpListItem *, Windows::Foundation::IUriRuntimeClass *, wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *))v30->get_Kind)(
                v30,
                logo.ptr_,
                &logoPropValue);
        v6 = v31;
        if ( v31 < 0 )
        {
          v32 = 322;
LABEL_40:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v32,
            "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            v31);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&logoPropValue);
          goto LABEL_41;
        }
        v31 = ((__int64 (__fastcall *)(IPropertyStore *, wchar_t *))propertyStore.ptr_->__vftable[2].QueryInterface)(
                propertyStore.ptr_,
                logoPropValue.m_ptr);
        v6 = v31;
        if ( v31 < 0 )
        {
          v32 = 324;
          goto LABEL_40;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&logoPropValue);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListItem);
      }
      WindowsDeleteString((HSTRING)logo.ptr_);
      logo.ptr_ = 0LL;
    }
    v33 = propertyStore.ptr_;
    propertyStore.ptr_ = 0LL;
    *result = v33;
    v6 = 0;
LABEL_46:
    if ( groupName.hstr_ )
      CoTaskMemFree(groupName.hstr_);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x10Cu,
    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    v5);
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&logoString);
  return v6;
}
