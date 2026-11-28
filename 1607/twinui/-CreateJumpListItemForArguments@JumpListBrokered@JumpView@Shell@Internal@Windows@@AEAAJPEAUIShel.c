/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1803DF7A4
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1803E0064 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x180032420 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180033010 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027FA74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1803DD988 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803DDC3C (--$GetActivationFactory@V-$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@.c)
 *     IPropertyStore_GetString @ 0x180576A88 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        struct IShellLinkW *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  HRESULT v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // eax
  HRESULT v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // eax
  HRESULT v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // rax
  HRESULT v31; // eax
  HSTRING v32; // r8
  const unsigned __int16 *v33; // rdx
  __int64 *v34; // rax
  int v35; // eax
  const WCHAR *v36; // rbx
  int v37; // eax
  __int64 v38; // rdx
  struct Windows::UI::StartScreen::IJumpListItem *v39; // rax
  const WCHAR *v41; // [rsp+38h] [rbp-69h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v42; // [rsp+40h] [rbp-61h] BYREF
  __int64 v43; // [rsp+48h] [rbp-59h] BYREF
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  __int64 v45; // [rsp+58h] [rbp-49h] BYREF
  HSTRING v46; // [rsp+60h] [rbp-41h] BYREF
  HSTRING v47; // [rsp+68h] [rbp-39h] BYREF
  HSTRING v48; // [rsp+70h] [rbp-31h] BYREF
  HSTRING v49; // [rsp+78h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-21h] BYREF
  LPVOID v51; // [rsp+88h] [rbp-19h] BYREF
  LPVOID v52; // [rsp+90h] [rbp-11h] BYREF
  LPVOID v53; // [rsp+98h] [rbp-9h] BYREF
  LPVOID v54; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v55[2]; // [rsp+A8h] [rbp+7h] BYREF
  HSTRING v56[4]; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v55[1] = -2LL;
  *a3 = 0LL;
  v43 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  v5 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v43);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v55[0] = 0LL;
    v7 = (__int64 *)Windows::Internal::StringReference::StringReference(v56, L"Windows.UI.StartScreen.JumpListItem");
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics>>(
           *v7,
           v55);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v8);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v55);
      goto LABEL_62;
    }
    v54 = 0LL;
    v9 = v43;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v54);
    v11 = IPropertyStore_GetString(v9, &PKEY_AppUserModel_DestListProvidedTitle, v10);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_59;
    }
    v49 = 0LL;
    v41 = (const WCHAR *)v54;
    v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v49, &v41);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v12);
LABEL_58:
      WindowsDeleteString(v49);
      v49 = 0LL;
LABEL_59:
      if ( v54 )
        CoTaskMemFree(v54);
      goto LABEL_61;
    }
    v53 = 0LL;
    v13 = v43;
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v53);
    v15 = IPropertyStore_GetString(v13, &PKEY_AppUserModel_ActivationContext, v14);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_56;
    }
    v48 = 0LL;
    v41 = (const WCHAR *)v53;
    v16 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v48, &v41);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v16);
LABEL_55:
      WindowsDeleteString(v48);
      v48 = 0LL;
LABEL_56:
      if ( v53 )
        CoTaskMemFree(v53);
      goto LABEL_58;
    }
    v42 = 0LL;
    v17 = v55[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v17 + 48LL))(
            v17,
            v48,
            v49,
            &v42);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v18);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      goto LABEL_55;
    }
    v52 = 0LL;
    v19 = v43;
    v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v52);
    v21 = IPropertyStore_GetString(v19, &PKEY_AppUserModel_DestListProvidedDescription, v20);
    v6 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x125,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_52;
    }
    v47 = 0LL;
    v41 = (const WCHAR *)v52;
    v22 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v47, &v41);
    v6 = v22;
    if ( v22 < 0 )
    {
      v23 = 296LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v22);
LABEL_51:
      WindowsDeleteString(v47);
      v47 = 0LL;
LABEL_52:
      if ( v52 )
        CoTaskMemFree(v52);
      goto LABEL_54;
    }
    v22 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v42 + 80LL))(
            v42,
            v47);
    v6 = v22;
    if ( v22 < 0 )
    {
      v23 = 298LL;
      goto LABEL_21;
    }
    v51 = 0LL;
    v24 = v43;
    v25 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v51);
    v26 = IPropertyStore_GetString(v24, &PKEY_AppUserModel_DestListProvidedGroupName, v25);
    v6 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12E,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_49;
    }
    v46 = 0LL;
    v41 = (const WCHAR *)v51;
    v27 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v46, &v41);
    v6 = v27;
    if ( v27 < 0 )
    {
      v28 = 305LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v27);
LABEL_48:
      WindowsDeleteString(v46);
      v46 = 0LL;
LABEL_49:
      if ( v51 )
        CoTaskMemFree(v51);
      goto LABEL_51;
    }
    v27 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v42 + 112LL))(
            v42,
            v46);
    v6 = v27;
    if ( v27 < 0 )
    {
      v28 = 307LL;
      goto LABEL_28;
    }
    pv = 0LL;
    v29 = v43;
    v30 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    if ( (int)IPropertyStore_GetString(v29, &PKEY_AppUserModel_DestListLogoUri, v30) >= 0 )
    {
      string = 0LL;
      v41 = (const WCHAR *)pv;
      v31 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v41);
      v6 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13A,
          (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v31);
LABEL_42:
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_46;
      }
      if ( string
        && (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           qword_180788168,
                           v32) )
      {
        v41 = 0LL;
        v34 = (__int64 *)Windows::Internal::StringReference::StringReference(v56, (const unsigned __int16 (*)[23])v33);
        v35 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                *v34,
                (__int64 *)&v41);
        v6 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13F,
            (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v35);
LABEL_41:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
          goto LABEL_42;
        }
        v45 = 0LL;
        v36 = v41;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        v37 = (*(__int64 (__fastcall **)(const WCHAR *, HSTRING, __int64 *))(*(_QWORD *)v36 + 48LL))(v36, string, &v45);
        v6 = v37;
        if ( v37 < 0 )
        {
          v38 = 322LL;
LABEL_40:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v38,
            (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v37);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          goto LABEL_41;
        }
        v37 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64))(*(_QWORD *)v42 + 128LL))(
                v42,
                v45);
        v6 = v37;
        if ( v37 < 0 )
        {
          v38 = 324LL;
          goto LABEL_40;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
    v39 = v42;
    v42 = 0LL;
    *a3 = v39;
    v6 = 0;
LABEL_46:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10C,
    (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5);
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  return v6;
}
