/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802F0F5C
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800A528C (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1800A6A2C (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     AssocCreateElement @ 0x1800D5D80 (AssocCreateElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180157F14 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B0CA8 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802B0DAC (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802B0DE8 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EEBFC (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z @ 0x1802EFA64 (-GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1802F1EF0 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 */

__int64 __fastcall PostAppResetToast(LPCWCH lpString1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rbx
  __int64 v16; // rdi
  void **v17; // rax
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  HINSTANCE v21; // rax
  __int64 v22; // r8
  HINSTANCE v23; // rax
  __int64 v24; // r8
  int v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  HINSTANCE v28; // rax
  __int64 v29; // r8
  HINSTANCE v30; // rax
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rbx
  int v34; // eax
  __int64 v35; // rbx
  HSTRING_HEADER *v36; // rax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rbx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 v43; // rbx
  HSTRING_HEADER *v44; // rax
  __int64 v45; // rbx
  int v46; // eax
  __int64 v47; // rbx
  int v48; // eax
  __int64 v49; // rbx
  int v50; // eax
  __int64 v51; // rdx
  bool v52[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+38h] [rbp-C8h] BYREF
  HMODULE v54; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v57; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v59; // [rsp+68h] [rbp-98h] BYREF
  __int64 v60; // [rsp+70h] [rbp-90h] BYREF
  __int64 v61; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER v62; // [rsp+80h] [rbp-80h] BYREF
  __int64 v63; // [rsp+98h] [rbp-68h]
  __int64 v64; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v69; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v71; // [rsp+E8h] [rbp-18h]
  _QWORD v72[3]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  GetShouldToastUserAboutAppReset(lpString1, a2, v52);
  if ( !v52[0] )
    return 0LL;
  SetShouldToastUserAboutAppReset(lpString1, a2);
  v67 = 0LL;
  v71 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v71,
         &v67);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v67;
    v57 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, 5LL, &v57);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C2,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v10);
LABEL_76:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
      goto LABEL_77;
    }
    v11 = v57;
    v61 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v61);
    v71 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 128LL))(v11, v71, &v61);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C5,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v12);
LABEL_75:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v61);
      goto LABEL_76;
    }
    v54 = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(v72, 0, sizeof(v72));
    v60 = 0LL;
    v69 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v60);
    v13 = AssocCreateElement(&CLSID_AssocProgidElement, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v60);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 463LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v13);
LABEL_74:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v69);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v60);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v72);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Shell32Instance::~Shell32Instance(&v54);
      goto LABEL_75;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v60 + 32LL))(v60, a3);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 464LL;
      goto LABEL_15;
    }
    v13 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v60, (__int64 *)&v69);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 465LL;
      goto LABEL_15;
    }
    v15 = v69;
    pv = 0LL;
    v16 = *v69;
    v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    v18 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, void **))(v16 + 24))(v15, 35061768LL, 0LL, v17);
    v8 = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 467LL;
LABEL_71:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)v19);
LABEL_72:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_74;
    }
    if ( IsBrowserExtension(lpString1) )
    {
      v21 = Shell32Instance::get((Shell32Instance *)&v54);
      v8 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             v21,
             0xC923u,
             v22,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)v52) )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &hstringHeader.Reserved.Reserved1,
               (__int64)Reserved1,
               *(unsigned __int16 *)v52);
        if ( v8 >= 0 )
        {
          memset(&v62, 0, sizeof(v62));
          v23 = Shell32Instance::get((Shell32Instance *)&v54);
          v8 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 v23,
                 0xC924u,
                 v24,
                 (const unsigned __int16 **)&Reserved1,
                 (unsigned __int16 *)v52) )
          {
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &v62.Reserved.Reserved1,
                   (__int64)Reserved1,
                   *(unsigned __int16 *)v52);
            if ( v8 >= 0 )
            {
              v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                      (__int64)v72,
                      v62.Reserved.Reserved1,
                      pv);
              v8 = v25;
              if ( v25 < 0 )
              {
                v26 = (unsigned int)v25;
                v27 = 474LL;
LABEL_68:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v27,
                  (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)v26);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v62);
                goto LABEL_72;
              }
              goto LABEL_33;
            }
          }
          v27 = 473LL;
          goto LABEL_67;
        }
      }
      v20 = 471LL;
    }
    else
    {
      v28 = Shell32Instance::get((Shell32Instance *)&v54);
      v8 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             v28,
             0xC921u,
             v29,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)v52) )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &hstringHeader.Reserved.Reserved1,
               (__int64)Reserved1,
               *(unsigned __int16 *)v52);
        if ( v8 >= 0 )
        {
          memset(&v62, 0, sizeof(v62));
          v30 = Shell32Instance::get((Shell32Instance *)&v54);
          v8 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 v30,
                 0xC922u,
                 v31,
                 (const unsigned __int16 **)&Reserved1,
                 (unsigned __int16 *)v52) )
          {
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &v62.Reserved.Reserved1,
                   (__int64)Reserved1,
                   *(unsigned __int16 *)v52);
            if ( v8 >= 0 )
            {
              v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                      (__int64)v72,
                      v62.Reserved.Reserved1,
                      lpString1,
                      pv);
              v8 = v32;
              if ( v32 < 0 )
              {
                v26 = (unsigned int)v32;
                v27 = 481LL;
                goto LABEL_68;
              }
LABEL_33:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v62);
              v33 = v61;
              v56 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
              v34 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v33 + 56LL))(v33, 0LL, &v56);
              v8 = v34;
              if ( v34 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1E6,
                  (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v34);
LABEL_65:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
                goto LABEL_72;
              }
              v35 = v57;
              Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
              v55 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v55);
              v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)&Reserved1);
              v37 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v35 + 88LL))(
                      v35,
                      v36[1].Reserved.Reserved1,
                      &v55);
              v8 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1E8,
                  (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v37);
LABEL_64:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v55);
                goto LABEL_65;
              }
              v59 = 0LL;
              v38 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v55,
                      &v59);
              v8 = v38;
              if ( v38 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1EA,
                  (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v38);
LABEL_63:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
                goto LABEL_64;
              }
              v39 = v56;
              v58 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
              v40 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v39 + 176LL))(v39, v59, &v58);
              v8 = v40;
              if ( v40 < 0 )
              {
                v41 = 492LL;
LABEL_49:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v41,
                  (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v40);
LABEL_62:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
                goto LABEL_63;
              }
              v42 = v61;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
              v40 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v42 + 56LL))(v42, 1LL, &v56);
              v8 = v40;
              if ( v40 < 0 )
              {
                v41 = 495LL;
                goto LABEL_49;
              }
              v43 = v57;
              Reserved1 = (unsigned __int16 *)v72[0];
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v55);
              v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)&Reserved1);
              v40 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v43 + 88LL))(
                      v43,
                      v44[1].Reserved.Reserved1,
                      &v55);
              v8 = v40;
              if ( v40 < 0 )
              {
                v41 = 496LL;
                goto LABEL_49;
              }
              v40 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v55,
                      &v59);
              v8 = v40;
              if ( v40 < 0 )
              {
                v41 = 497LL;
                goto LABEL_49;
              }
              v45 = v56;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
              v40 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v45 + 176LL))(v45, v59, &v58);
              v8 = v40;
              if ( v40 < 0 )
              {
                v41 = 498LL;
                goto LABEL_49;
              }
              v68 = 0LL;
              v63 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v62,
                L"Windows.UI.Notifications.ToastNotification",
                0x2Bu,
                0x2Au);
              v46 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                      v63,
                      &v68);
              v8 = v46;
              if ( v46 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1F6,
                  (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v46);
LABEL_61:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
                goto LABEL_62;
              }
              v47 = v68;
              v65 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v65);
              v48 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v47 + 48LL))(v47, v57, &v65);
              v8 = v48;
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1F9,
                  (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v48);
LABEL_60:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v65);
                goto LABEL_61;
              }
              v49 = v67;
              v64 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v64);
              v63 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v62,
                L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                0x54u,
                0x53u);
              v50 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v49 + 56LL))(v49, v63, &v64);
              v8 = v50;
              if ( v50 >= 0 )
              {
                v50 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v64 + 48LL))(v64, v65);
                v8 = v50;
                if ( v50 >= 0 )
                {
LABEL_59:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v64);
                  goto LABEL_60;
                }
                v51 = 512LL;
              }
              else
              {
                v51 = 509LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v51,
                (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                (const char *)(unsigned int)v50);
              goto LABEL_59;
            }
          }
          v27 = 480LL;
LABEL_67:
          v26 = (unsigned int)v8;
          goto LABEL_68;
        }
      }
      v20 = 478LL;
    }
    v19 = (unsigned int)v8;
    goto LABEL_71;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BE,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v7);
LABEL_77:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
  return (unsigned int)v8;
}
