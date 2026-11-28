/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800B89DC
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800B91A0 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     AssocCreateElement @ 0x1800A3630 (AssocCreateElement.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B8BD4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z @ 0x1800B8C0C (-GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1800B8CA8 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1801A4080 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A818C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E96B4 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180200634 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180200728 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802373E4 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180240654 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18037248C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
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
  int v13; // eax
  int v14; // edi
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  HINSTANCE v21; // rax
  unsigned __int16 v22; // r8
  HINSTANCE v23; // rax
  unsigned __int16 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  HINSTANCE v29; // rax
  unsigned __int16 v30; // r8
  HINSTANCE v31; // rax
  unsigned __int16 v32; // r8
  int v33; // eax
  __int64 v34; // rbx
  int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // rax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rbx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rbx
  int v47; // eax
  __int64 v48; // rbx
  int v49; // eax
  __int64 v50; // rbx
  int v51; // eax
  int v52; // eax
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
        (void *)0x1B5,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_11;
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
        (void *)0x1B9,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_10;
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
        (void *)0x1BC,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v11);
LABEL_9:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v63);
LABEL_10:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
LABEL_11:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
      return (unsigned int)v7;
    }
    hLibModule = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(v73, 0, sizeof(v73));
    v62 = 0LL;
    v70 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
    v12 = AssocCreateElement(&CLSID_AssocProgidElement, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v62);
    v7 = v12;
    if ( v12 < 0 )
    {
      v16 = 454LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v16,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v12);
LABEL_7:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v70);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v73);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      if ( hLibModule )
        FreeLibrary(hLibModule);
      goto LABEL_9;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v62 + 32LL))(v62, a3);
    v7 = -2147023741;
    v14 = v13;
    if ( v13 == -2147023741 )
      goto LABEL_7;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1CA,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v13);
      v7 = v14;
      goto LABEL_7;
    }
    v12 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v62, &v70);
    v7 = v12;
    if ( v12 < 0 )
    {
      v16 = 460LL;
      goto LABEL_21;
    }
    v17 = v70;
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v17 + 24LL))(
            v17,
            35061768LL,
            0LL,
            &pv);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 462LL;
LABEL_76:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v20,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)v19);
LABEL_77:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_7;
    }
    if ( IsBrowserExtension(lpString1) )
    {
      v21 = Shell32Instance::get((Shell32Instance *)&hLibModule);
      v7 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             v21,
             0xC923u,
             v22,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)v53) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&hstringHeader,
               (__int64)Reserved1,
               *(unsigned __int16 *)v53);
        if ( v7 >= 0 )
        {
          memset(&v64, 0, sizeof(v64));
          v23 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v7 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 v23,
                 0xC924u,
                 v24,
                 (const unsigned __int16 **)&Reserved1,
                 (unsigned __int16 *)v53) )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v64,
                   (__int64)Reserved1,
                   *(unsigned __int16 *)v53);
            if ( v7 >= 0 )
            {
              v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                      v73,
                      v64.Reserved.Reserved1,
                      pv,
                      v25);
              v7 = v26;
              if ( v26 < 0 )
              {
                v27 = (unsigned int)v26;
                v28 = 469LL;
LABEL_73:
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)v28,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)v27);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
                goto LABEL_77;
              }
              goto LABEL_39;
            }
          }
          v28 = 468LL;
          goto LABEL_72;
        }
      }
      v20 = 466LL;
    }
    else
    {
      v29 = Shell32Instance::get((Shell32Instance *)&hLibModule);
      v7 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             v29,
             0xC921u,
             v30,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)v53) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&hstringHeader,
               (__int64)Reserved1,
               *(unsigned __int16 *)v53);
        if ( v7 >= 0 )
        {
          memset(&v64, 0, sizeof(v64));
          v31 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v7 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 v31,
                 0xC922u,
                 v32,
                 (const unsigned __int16 **)&Reserved1,
                 (unsigned __int16 *)v53) )
          {
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v64,
                   (__int64)Reserved1,
                   *(unsigned __int16 *)v53);
            if ( v7 >= 0 )
            {
              v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                      v73,
                      v64.Reserved.Reserved1,
                      lpString1,
                      pv);
              v7 = v33;
              if ( v33 < 0 )
              {
                v27 = (unsigned int)v33;
                v28 = 476LL;
                goto LABEL_73;
              }
LABEL_39:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
              v34 = v63;
              v57 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
              v35 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 56LL))(v34, 0LL, &v57);
              v7 = v35;
              if ( v35 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x1E1,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v35);
LABEL_70:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
                goto LABEL_77;
              }
              v36 = v58;
              Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
              v56 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
              v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, &Reserved1);
              v38 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v36 + 88LL))(
                      v36,
                      *(_QWORD *)(v37 + 24),
                      &v56);
              v7 = v38;
              if ( v38 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x1E3,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v38);
LABEL_69:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
                goto LABEL_70;
              }
              v60 = 0LL;
              v39 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v56,
                      &v60);
              v7 = v39;
              if ( v39 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x1E5,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                  (const char *)(unsigned int)v39);
LABEL_68:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v60);
                goto LABEL_69;
              }
              v40 = v57;
              v59 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
              v41 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v40 + 176LL))(v40, v60, &v59);
              v7 = v41;
              if ( v41 >= 0 )
              {
                v43 = v63;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
                v41 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v43 + 56LL))(v43, 1LL, &v57);
                v7 = v41;
                if ( v41 >= 0 )
                {
                  v44 = v58;
                  Reserved1 = (unsigned __int16 *)v73[0];
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
                  v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, &Reserved1);
                  v41 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v44 + 88LL))(
                          v44,
                          *(_QWORD *)(v45 + 24),
                          &v56);
                  v7 = v41;
                  if ( v41 >= 0 )
                  {
                    v41 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                            &v56,
                            &v60);
                    v7 = v41;
                    if ( v41 >= 0 )
                    {
                      v46 = v57;
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
                      v41 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v46 + 176LL))(
                              v46,
                              v60,
                              &v59);
                      v7 = v41;
                      if ( v41 >= 0 )
                      {
                        v69 = 0LL;
                        v65 = 0LL;
                        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                          &v64,
                          L"Windows.UI.Notifications.ToastNotification",
                          0x2Bu,
                          0x2Au);
                        v47 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                                v65,
                                &v69);
                        v7 = v47;
                        if ( v47 >= 0 )
                        {
                          v48 = v69;
                          v67 = 0LL;
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
                          v49 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v48 + 48LL))(
                                  v48,
                                  v58,
                                  &v67);
                          v7 = v49;
                          if ( v49 >= 0 )
                          {
                            v50 = v68;
                            v66 = 0LL;
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
                            v65 = 0LL;
                            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                              &v64,
                              L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                              0x54u,
                              0x53u);
                            v51 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v50 + 56LL))(
                                    v50,
                                    v65,
                                    &v66);
                            v7 = v51;
                            if ( v51 >= 0 )
                            {
                              v52 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v66 + 48LL))(v66, v67);
                              v7 = v52;
                              if ( v52 < 0 )
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x1FB,
                                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                                  (const char *)(unsigned int)v52);
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                (void *)0x1F8,
                                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                                (const char *)(unsigned int)v51);
                            }
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0x1F4,
                              (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                              (const char *)(unsigned int)v49);
                          }
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            (void *)0x1F1,
                            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                            (const char *)(unsigned int)v47);
                        }
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
                        goto LABEL_67;
                      }
                      v42 = 493LL;
                    }
                    else
                    {
                      v42 = 492LL;
                    }
                  }
                  else
                  {
                    v42 = 491LL;
                  }
                }
                else
                {
                  v42 = 490LL;
                }
              }
              else
              {
                v42 = 487LL;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)v42,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
                (const char *)(unsigned int)v41);
LABEL_67:
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
              goto LABEL_68;
            }
          }
          v28 = 475LL;
LABEL_72:
          v27 = (unsigned int)v7;
          goto LABEL_73;
        }
      }
      v20 = 473LL;
    }
    v19 = (unsigned int)v7;
    goto LABEL_76;
  }
  return 0LL;
}
