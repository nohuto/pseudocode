/*
 * XREFs of ?PostAppResetToast@@YAJPEBG0@Z @ 0x18028BE90
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18003D6D4 (SHFormatResMessageArgAlloc.c)
 *     AssocCreateElement @ 0x1800817E0 (AssocCreateElement.c)
 *     IsBrowserExtension @ 0x1800D4210 (IsBrowserExtension.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800D7B34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DF2F4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180220374 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180253BB8 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180253C0C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180253C48 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028A178 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802A8074 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall PostAppResetToast(LPCWCH lpString1, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  _QWORD *v10; // rax
  int Element; // eax
  __int64 v12; // rdx
  _QWORD *v13; // rbx
  __int64 v14; // rsi
  void **v15; // rdi
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  HINSTANCE v19; // rax
  __int64 v20; // r8
  void *v21; // rbx
  HINSTANCE v22; // rax
  int v23; // eax
  HINSTANCE v24; // rax
  __int64 v25; // r8
  void *v26; // rbx
  HINSTANCE v27; // rax
  int v28; // eax
  __int64 v29; // rdi
  int v30; // eax
  __int64 v31; // rsi
  __int64 v32; // rax
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rdi
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 v41; // rdi
  int v42; // eax
  __int64 v43; // rdi
  int v44; // eax
  __int64 v45; // rdi
  int v46; // eax
  __int64 v47; // rdx
  BOOL v49; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+38h] [rbp-C8h] BYREF
  HMODULE v51; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER v52; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  __int64 v55; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+78h] [rbp-88h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h] BYREF
  __int64 v58; // [rsp+88h] [rbp-78h] BYREF
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  __int64 v60; // [rsp+98h] [rbp-68h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-60h] BYREF
  void *v62; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v63; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v65; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-38h]
  __int64 v67; // [rsp+D0h] [rbp-30h]
  _QWORD *v68; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v69; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v71; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v64 = 0LL;
  v71 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v71,
         &v64);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v64;
    v54 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v54);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, 5LL, &v54);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1BA,
        (__int64)"shell\\shell32\\openwithcore.cpp",
        (const char *)(unsigned int)v7);
LABEL_65:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v54);
      goto LABEL_66;
    }
    v8 = v54;
    v59 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v59);
    v71 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 128LL))(v8, v71, &v59);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1BD,
        (__int64)"shell\\shell32\\openwithcore.cpp",
        (const char *)(unsigned int)v9);
LABEL_64:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v59);
      goto LABEL_65;
    }
    v51 = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v65 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    v61 = 0LL;
    v68 = 0LL;
    v10 = (_QWORD *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IEnterpriseDropTarget>>(&v61);
    Element = AssocCreateElement(&CLSID_AssocProgidElement, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, v10);
    v5 = Element;
    if ( Element < 0 )
    {
      v12 = 455LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\openwithcore.cpp",
        (const char *)(unsigned int)Element);
LABEL_63:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v68);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v61);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Shell32Instance::~Shell32Instance(&v51);
      goto LABEL_64;
    }
    Element = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v61 + 32LL))(v61, a2);
    v5 = Element;
    if ( Element < 0 )
    {
      v12 = 456LL;
      goto LABEL_13;
    }
    Element = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v61, (__int64 *)&v68);
    v5 = Element;
    if ( Element < 0 )
    {
      v12 = 457LL;
      goto LABEL_13;
    }
    v13 = v68;
    v62 = 0LL;
    v14 = *v68;
    v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v62);
    v16 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, void **))(v14 + 24))(v13, 35061768LL, 0LL, v15);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = (unsigned int)v16;
      v18 = 459LL;
LABEL_61:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v18,
        (__int64)"shell\\shell32\\openwithcore.cpp",
        (const char *)v17);
      goto LABEL_62;
    }
    if ( IsBrowserExtension(lpString1) )
    {
      v19 = Shell32Instance::get((Shell32Instance *)&v51);
      v5 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             v19,
             0xC923u,
             v20,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)&v49) )
      {
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &hstringHeader.Reserved.Reserved1,
               (__int64)Reserved1,
               v49);
        if ( v5 >= 0 )
        {
          v21 = v62;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
          v66 = -1LL;
          v67 = -1LL;
          v22 = Shell32Instance::get((Shell32Instance *)&v51);
          v23 = SHFormatResMessageArgAlloc((__int64)v22, 51492LL, (__int64)&v65, v21);
          v5 = v23;
          if ( v23 < 0 )
          {
            v17 = (unsigned int)v23;
            v18 = 464LL;
            goto LABEL_61;
          }
LABEL_26:
          v29 = v59;
          v56 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v56);
          v30 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v29 + 56LL))(v29, 0LL, &v56);
          v5 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1DA,
              (__int64)"shell\\shell32\\openwithcore.cpp",
              (const char *)(unsigned int)v30);
LABEL_58:
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v56);
LABEL_62:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&v62);
            goto LABEL_63;
          }
          v31 = v54;
          Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
          v55 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v55);
          v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, &Reserved1);
          v33 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v31 + 88LL))(
                  v31,
                  *(_QWORD *)(v32 + 24),
                  &v55);
          v5 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1DC,
              (__int64)"shell\\shell32\\openwithcore.cpp",
              (const char *)(unsigned int)v33);
LABEL_57:
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v55);
            goto LABEL_58;
          }
          v58 = 0LL;
          v34 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                  &v55,
                  &v58);
          v5 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1DE,
              (__int64)"shell\\shell32\\openwithcore.cpp",
              (const char *)(unsigned int)v34);
LABEL_56:
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v58);
            goto LABEL_57;
          }
          v35 = v56;
          v57 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v57);
          v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v35 + 176LL))(v35, v58, &v57);
          v5 = v36;
          if ( v36 < 0 )
          {
            v37 = 480LL;
LABEL_42:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v37,
              (__int64)"shell\\shell32\\openwithcore.cpp",
              (const char *)(unsigned int)v36);
LABEL_55:
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v57);
            goto LABEL_56;
          }
          v38 = v59;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v56);
          v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v38 + 56LL))(v38, 1LL, &v56);
          v5 = v36;
          if ( v36 < 0 )
          {
            v37 = 483LL;
            goto LABEL_42;
          }
          v39 = v54;
          Reserved1 = v65;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v55);
          v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, &Reserved1);
          v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v39 + 88LL))(
                  v39,
                  *(_QWORD *)(v40 + 24),
                  &v55);
          v5 = v36;
          if ( v36 < 0 )
          {
            v37 = 484LL;
            goto LABEL_42;
          }
          v36 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                  &v55,
                  &v58);
          v5 = v36;
          if ( v36 < 0 )
          {
            v37 = 485LL;
            goto LABEL_42;
          }
          v41 = v56;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v57);
          v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v41 + 176LL))(v41, v58, &v57);
          v5 = v36;
          if ( v36 < 0 )
          {
            v37 = 486LL;
            goto LABEL_42;
          }
          v69 = 0LL;
          v53 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v52,
            L"Windows.UI.Notifications.ToastNotification",
            0x2Bu,
            0x2Au);
          v42 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                  v53,
                  &v69);
          v5 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1EA,
              (__int64)"shell\\shell32\\openwithcore.cpp",
              (const char *)(unsigned int)v42);
LABEL_54:
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v69);
            goto LABEL_55;
          }
          v43 = v69;
          v60 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v60);
          v44 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v43 + 48LL))(v43, v54, &v60);
          v5 = v44;
          if ( v44 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1ED,
              (__int64)"shell\\shell32\\openwithcore.cpp",
              (const char *)(unsigned int)v44);
LABEL_53:
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v60);
            goto LABEL_54;
          }
          v45 = v64;
          v63 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v63);
          v53 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v52,
            L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
            0x54u,
            0x53u);
          v46 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v45 + 56LL))(v45, v53, &v63);
          v5 = v46;
          if ( v46 >= 0 )
          {
            v46 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v63 + 48LL))(v63, v60);
            v5 = v46;
            if ( v46 >= 0 )
            {
LABEL_52:
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v63);
              goto LABEL_53;
            }
            v47 = 500LL;
          }
          else
          {
            v47 = 497LL;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v47,
            (__int64)"shell\\shell32\\openwithcore.cpp",
            (const char *)(unsigned int)v46);
          goto LABEL_52;
        }
      }
      v18 = 463LL;
    }
    else
    {
      v24 = Shell32Instance::get((Shell32Instance *)&v51);
      v5 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             v24,
             0xC921u,
             v25,
             (const unsigned __int16 **)&Reserved1,
             (unsigned __int16 *)&v49) )
      {
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &hstringHeader.Reserved.Reserved1,
               (__int64)Reserved1,
               v49);
        if ( v5 >= 0 )
        {
          v26 = v62;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
          v66 = -1LL;
          v67 = -1LL;
          v27 = Shell32Instance::get((Shell32Instance *)&v51);
          v28 = SHFormatResMessageArgAlloc((__int64)v27, 51490LL, (__int64)&v65, lpString1, v26);
          v5 = v28;
          if ( v28 < 0 )
          {
            v17 = (unsigned int)v28;
            v18 = 469LL;
            goto LABEL_61;
          }
          goto LABEL_26;
        }
      }
      v18 = 468LL;
    }
    v17 = (unsigned int)v5;
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1B6,
    (__int64)"shell\\shell32\\openwithcore.cpp",
    (const char *)(unsigned int)v4);
LABEL_66:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v64);
  return (unsigned int)v5;
}
