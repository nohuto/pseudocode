/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x180021358
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800D46DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z @ 0x180021564 (-GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x180021614 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800216BC (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180065220 (AssocCreateElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180103B30 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A75B8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E81DC (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801FF904 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801FF9F8 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802359EC (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18023F628 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180241208 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

__int64 __fastcall PostAppResetToast(LPCWCH lpString1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15; // rbx
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  HINSTANCE v19; // rax
  unsigned __int16 v20; // r8
  HINSTANCE v21; // rax
  unsigned __int16 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  HINSTANCE v27; // rax
  unsigned __int16 v28; // r8
  HINSTANCE v29; // rax
  unsigned __int16 v30; // r8
  int v31; // eax
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rbx
  __int64 v35; // rax
  int v36; // eax
  int v37; // eax
  __int64 v38; // rbx
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rbx
  int v45; // eax
  __int64 v46; // rbx
  int v47; // eax
  __int64 v48; // rbx
  int v49; // eax
  int v50; // eax
  int v51; // [rsp+20h] [rbp-E0h]
  int v52; // [rsp+20h] [rbp-E0h]
  bool v53[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+38h] [rbp-C8h] BYREF
  HMODULE hLibModule; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v56; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v62; // [rsp+78h] [rbp-88h] BYREF
  __int64 v63; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v64; // [rsp+88h] [rbp-78h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v70; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v72; // [rsp+E8h] [rbp-18h]
  _QWORD v73[3]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  GetShouldToastUserAboutAppReset(lpString1, a2, v53);
  if ( v53[0] )
  {
    SetShouldToastUserAboutAppReset(lpString1, a2);
    v68 = 0LL;
    v72 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Notifications.ToastNotificationManager",
      0x32u,
      0x31u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
           v72,
           &v68);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1C3,
        (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v6,
        v51);
      goto LABEL_13;
    }
    v8 = v68;
    v58 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, 5LL, &v58);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1C7,
        (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v9,
        v51);
      goto LABEL_12;
    }
    v10 = v58;
    v63 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v63);
    v72 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 128LL))(v10, v72, &v63);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1CA,
        (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v11,
        v51);
LABEL_11:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v63);
LABEL_12:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
LABEL_13:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
      return (unsigned int)v7;
    }
    hLibModule = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(v73, 0, sizeof(v73));
    v62 = 0LL;
    v70 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
    v12 = AssocCreateElement(&CLSID_AssocProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v62);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 468LL;
      goto LABEL_8;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v62 + 32LL))(v62, a3);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 469LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v12,
        v51);
LABEL_9:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v70);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v73);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
      if ( hLibModule )
        FreeLibrary(hLibModule);
      goto LABEL_11;
    }
    v12 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v62, &v70);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 470LL;
      goto LABEL_8;
    }
    v15 = v70;
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 24LL))(
            v15,
            35061768LL,
            0LL,
            &pv);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = (unsigned int)v16;
      v18 = 472LL;
LABEL_75:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)v17,
        v51);
LABEL_76:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_9;
    }
    if ( IsBrowserExtension(lpString1) )
    {
      v19 = Shell32Instance::get((Shell32Instance *)&hLibModule);
      v7 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             v19,
             0xC923u,
             v20,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)v53) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &hstringHeader,
               Reserved1,
               *(unsigned __int16 *)v53);
        if ( v7 >= 0 )
        {
          memset(&v64, 0, sizeof(v64));
          v21 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v7 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 v21,
                 0xC924u,
                 v22,
                 (const unsigned __int16 **)&Reserved1,
                 (unsigned __int16 *)v53) )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &v64,
                   Reserved1,
                   *(unsigned __int16 *)v53);
            if ( v7 >= 0 )
            {
              v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                      v73,
                      v64.Reserved.Reserved1,
                      pv,
                      v23);
              v7 = v24;
              if ( v24 < 0 )
              {
                v25 = (unsigned int)v24;
                v26 = 479LL;
LABEL_72:
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)v26,
                  (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)v25,
                  v52);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v64);
                goto LABEL_76;
              }
              goto LABEL_38;
            }
          }
          v26 = 478LL;
          goto LABEL_71;
        }
      }
      v18 = 476LL;
    }
    else
    {
      v27 = Shell32Instance::get((Shell32Instance *)&hLibModule);
      v7 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             v27,
             0xC921u,
             v28,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)v53) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &hstringHeader,
               Reserved1,
               *(unsigned __int16 *)v53);
        if ( v7 >= 0 )
        {
          memset(&v64, 0, sizeof(v64));
          v29 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v7 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 v29,
                 0xC922u,
                 v30,
                 (const unsigned __int16 **)&Reserved1,
                 (unsigned __int16 *)v53) )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &v64,
                   Reserved1,
                   *(unsigned __int16 *)v53);
            if ( v7 >= 0 )
            {
              v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                      v73,
                      v64.Reserved.Reserved1,
                      lpString1,
                      pv);
              v7 = v31;
              if ( v31 < 0 )
              {
                v25 = (unsigned int)v31;
                v26 = 486LL;
                goto LABEL_72;
              }
LABEL_38:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v64);
              v32 = v63;
              v57 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
              v33 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 56LL))(v32, 0LL, &v57);
              v7 = v33;
              if ( v33 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x1EB,
                  (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v33,
                  v52);
LABEL_69:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
                goto LABEL_76;
              }
              v34 = v58;
              Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
              v56 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
              v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, &Reserved1);
              v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 88LL))(
                      v34,
                      *(_QWORD *)(v35 + 24),
                      &v56);
              v7 = v36;
              if ( v36 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x1ED,
                  (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v36,
                  v52);
LABEL_68:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
                goto LABEL_69;
              }
              v60 = 0LL;
              v37 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v56,
                      &v60);
              v7 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x1EF,
                  (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v37,
                  v52);
LABEL_67:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v60);
                goto LABEL_68;
              }
              v38 = v57;
              v59 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
              v39 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v38 + 176LL))(v38, v60, &v59);
              v7 = v39;
              if ( v39 >= 0 )
              {
                v41 = v63;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
                v39 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v41 + 56LL))(v41, 1LL, &v57);
                v7 = v39;
                if ( v39 >= 0 )
                {
                  v42 = v58;
                  Reserved1 = (unsigned __int16 *)v73[0];
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
                  v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, &Reserved1);
                  v39 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v42 + 88LL))(
                          v42,
                          *(_QWORD *)(v43 + 24),
                          &v56);
                  v7 = v39;
                  if ( v39 >= 0 )
                  {
                    v39 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                            &v56,
                            &v60);
                    v7 = v39;
                    if ( v39 >= 0 )
                    {
                      v44 = v57;
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
                      v39 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v44 + 176LL))(
                              v44,
                              v60,
                              &v59);
                      v7 = v39;
                      if ( v39 >= 0 )
                      {
                        v69 = 0LL;
                        v65 = 0LL;
                        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                          &v64,
                          L"Windows.UI.Notifications.ToastNotification",
                          0x2Bu,
                          0x2Au);
                        v45 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                                v65,
                                &v69);
                        v7 = v45;
                        if ( v45 >= 0 )
                        {
                          v46 = v69;
                          v67 = 0LL;
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
                          v47 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v46 + 48LL))(
                                  v46,
                                  v58,
                                  &v67);
                          v7 = v47;
                          if ( v47 >= 0 )
                          {
                            v48 = v68;
                            v66 = 0LL;
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
                            v65 = 0LL;
                            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                              &v64,
                              L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                              0x54u,
                              0x53u);
                            v49 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v48 + 56LL))(
                                    v48,
                                    v65,
                                    &v66);
                            v7 = v49;
                            if ( v49 >= 0 )
                            {
                              v50 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v66 + 48LL))(v66, v67);
                              v7 = v50;
                              if ( v50 < 0 )
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x205,
                                  (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                                  (const char *)(unsigned int)v50,
                                  v52);
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                (void *)0x202,
                                (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                                (const char *)(unsigned int)v49,
                                v52);
                            }
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0x1FE,
                              (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                              (const char *)(unsigned int)v47,
                              v52);
                          }
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            (void *)0x1FB,
                            (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                            (const char *)(unsigned int)v45,
                            v52);
                        }
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
                        goto LABEL_66;
                      }
                      v40 = 503LL;
                    }
                    else
                    {
                      v40 = 502LL;
                    }
                  }
                  else
                  {
                    v40 = 501LL;
                  }
                }
                else
                {
                  v40 = 500LL;
                }
              }
              else
              {
                v40 = 497LL;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)v40,
                (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                (const char *)(unsigned int)v39,
                v52);
LABEL_66:
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
              goto LABEL_67;
            }
          }
          v26 = 485LL;
LABEL_71:
          v25 = (unsigned int)v7;
          goto LABEL_72;
        }
      }
      v18 = 483LL;
    }
    v17 = (unsigned int)v7;
    goto LABEL_75;
  }
  return 0LL;
}
