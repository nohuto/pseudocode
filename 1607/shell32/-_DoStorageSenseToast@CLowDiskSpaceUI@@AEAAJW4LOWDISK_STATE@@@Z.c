/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4LOWDISK_STATE@@@Z @ 0x1802B2F7C
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B29B0 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B0CA8 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802B0DAC (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802B0DE8 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  int v3; // ebx
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rbx
  unsigned __int16 *Reserved1; // r14
  unsigned __int16 *v17; // r15
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // r8
  int v22; // edi
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rbx
  HSTRING_HEADER *v27; // rax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // rbx
  HSTRING_HEADER *v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rbx
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rdi
  __int64 v44; // rbx
  __int64 v45; // rdi
  PVOID v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // rbx
  __int64 v49; // rbx
  __int64 v50; // rbx
  __int64 v51; // rdi
  PVOID v52; // rbx
  __int64 v53; // rdi
  __int64 v54; // rbx
  __int64 v55; // rdi
  __int64 v56; // rbx
  __int64 v57; // rdi
  __int64 v58; // rbx
  __int64 v59; // rbx
  __int64 v60; // rbx
  __int64 v61; // rdi
  PVOID v62; // rbx
  __int64 v63; // rdi
  __int64 v64; // rbx
  __int64 v65; // rdi
  __int64 v66; // rbx
  __int64 v67; // rdi
  __int64 v68; // rbx
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rbx
  __int64 v72; // rbx
  __int64 v73; // rbx
  unsigned __int16 v75[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v76; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER v77; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v78; // [rsp+60h] [rbp-A8h]
  HSTRING_HEADER v79; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v80; // [rsp+80h] [rbp-88h]
  __int64 v81; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v82)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 v83; // [rsp+98h] [rbp-70h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v86; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v87; // [rsp+B8h] [rbp-50h] BYREF
  __int64 (__fastcall ***v88)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp-48h] BYREF
  __int64 v89; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v91; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v92; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v93; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v94; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v95; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v96; // [rsp+100h] [rbp-8h] BYREF
  __int64 (__fastcall ***v97)(_QWORD, GUID *, __int64 *); // [rsp+108h] [rbp+0h] BYREF
  __int64 v98; // [rsp+110h] [rbp+8h] BYREF
  __int64 v99; // [rsp+118h] [rbp+10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+18h] BYREF
  __int64 v101; // [rsp+138h] [rbp+30h]
  int v102; // [rsp+140h] [rbp+38h] BYREF
  __int64 v103; // [rsp+148h] [rbp+40h] BYREF
  __int64 v104; // [rsp+150h] [rbp+48h] BYREF
  __int64 v105; // [rsp+158h] [rbp+50h] BYREF
  LPVOID v106[3]; // [rsp+160h] [rbp+58h] BYREF
  LPVOID v107[3]; // [rsp+178h] [rbp+70h] BYREF
  LPVOID v108[3]; // [rsp+190h] [rbp+88h] BYREF
  HSTRING_HEADER v109; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v110; // [rsp+1C0h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  if ( (unsigned int)(a2 - 5) <= 1 )
  {
    v99 = 0LL;
    v101 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Notifications.ToastNotificationManager",
      0x32u,
      0x31u);
    v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
           v101,
           &v99);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25E,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v4);
LABEL_135:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v99);
      return (unsigned int)v3;
    }
    v5 = v99;
    v98 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v98);
    v101 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.SystemToast.LowDisk",
      0x1Cu,
      0x1Bu);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, v101, &v98);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x264,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v6);
LABEL_134:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v98);
      goto LABEL_135;
    }
    v7 = v99;
    v82 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v82);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, 5LL, &v82);
    v3 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x268,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v8);
LABEL_133:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v82);
      goto LABEL_134;
    }
    v9 = (__int64)v82;
    v94 = 0LL;
    v97 = 0LL;
    v96 = 0LL;
    v102 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
    v101 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 128LL))(v9, v101, &v94);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 624LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v10);
LABEL_132:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v97);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
      goto LABEL_133;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v94 + 48LL))(v94, &v102);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 625LL;
      goto LABEL_19;
    }
    v12 = v94;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v97);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 56LL))(v12, 0LL, &v97);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 626LL;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
    v10 = (**v97)(v97, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v96);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 627LL;
      goto LABEL_19;
    }
    v13 = v96;
    v101 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
    v14 = v101;
    v110 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"template", 9u, 8u);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 64LL))(v13, v110, v14);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 628LL;
      goto LABEL_19;
    }
    v15 = (__int64)v82;
    v93 = 0LL;
    Reserved1 = 0LL;
    v85 = 0LL;
    v17 = 0LL;
    v84 = 0LL;
    v92 = 0LL;
    v91 = 0LL;
    v95 = 0LL;
    v105 = 0LL;
    v81 = 0LL;
    v90 = 0LL;
    v89 = 0LL;
    v86 = 0LL;
    v104 = 0LL;
    memset(v108, 0, sizeof(v108));
    memset(v107, 0, sizeof(v107));
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(&v109, 0, sizeof(v109));
    memset(v106, 0, sizeof(v106));
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
    v80 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"text", 5u, 4u);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 128LL))(v15, v80, &v93);
    v3 = v18;
    if ( v18 < 0 )
    {
      v19 = 652LL;
LABEL_60:
      v28 = (unsigned int)v18;
      goto LABEL_61;
    }
    v20 = v93;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v85);
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 56LL))(v20, 0LL, &v85);
    v3 = v18;
    if ( v18 < 0 )
    {
      v19 = 654LL;
      goto LABEL_60;
    }
    v3 = -2147467259;
    v22 = -2147467259;
    if ( a2 == 5 )
    {
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC901u, v21, (const unsigned __int16 **)&v76, v75)
        && (v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v108,
                    (__int64)v76,
                    v75[0]),
            v22 >= 0) )
      {
        v22 = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC902u, v23, (const unsigned __int16 **)&v76, v75)
          && (v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v107,
                      (__int64)v76,
                      v75[0]),
              v22 >= 0) )
        {
          v22 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 g_hinst,
                 0xC903u,
                 v24,
                 (const unsigned __int16 **)&v76,
                 v75) )
          {
            v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    &hstringHeader.Reserved.Reserved1,
                    (__int64)v76,
                    v75[0]);
            if ( v22 >= 0 )
            {
              if ( !Windows::Internal::ResourceString::FindAndSize(
                      g_hinst,
                      0xC904u,
                      v25,
                      (const unsigned __int16 **)&v76,
                      v75)
                || (v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           &v109.Reserved.Reserved1,
                           (__int64)v76,
                           v75[0]),
                    v3 < 0) )
              {
                v28 = (unsigned int)v3;
                v19 = 661LL;
LABEL_61:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v19,
                  (__int64)"shell\\shell32\\lowdisk.cpp",
                  (const char *)v28);
LABEL_131:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v106);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v109);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v107);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v108);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v104);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v89);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v81);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v105);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v85);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
                goto LABEL_132;
              }
              v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v106,
                      (__int64)L"toast:8G",
                      0xFFFFFFFFFFFFFFFFuLL);
              v3 = v18;
              if ( v18 < 0 )
              {
                v19 = 662LL;
                goto LABEL_60;
              }
              Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
              v17 = (unsigned __int16 *)v109.Reserved.Reserved1;
LABEL_36:
              v26 = (__int64)v82;
              v76 = (unsigned __int16 *)v108[0];
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
              v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, (const WCHAR **)&v76);
              v18 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v26 + 88LL))(
                      v26,
                      v27[1].Reserved.Reserved1,
                      &v84);
              v3 = v18;
              if ( v18 < 0 )
              {
                v19 = 671LL;
                goto LABEL_60;
              }
              v18 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v84,
                      &v92);
              v3 = v18;
              if ( v18 < 0 )
              {
                v19 = 672LL;
                goto LABEL_60;
              }
              v31 = v85;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
              v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v31 + 176LL))(v31, v92, &v91);
              v3 = v18;
              if ( v18 < 0 )
              {
                v19 = 673LL;
                goto LABEL_60;
              }
              v32 = v93;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v85);
              v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v32 + 56LL))(v32, 1LL, &v85);
              v3 = v18;
              if ( v18 < 0 )
              {
                v19 = 675LL;
                goto LABEL_60;
              }
              v33 = (__int64)v82;
              v76 = (unsigned __int16 *)v107[0];
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
              v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, (const WCHAR **)&v76);
              v18 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v33 + 88LL))(
                      v33,
                      v34[1].Reserved.Reserved1,
                      &v84);
              v3 = v18;
              if ( v18 < 0 )
              {
                v19 = 676LL;
                goto LABEL_60;
              }
              v18 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v84,
                      &v92);
              v3 = v18;
              if ( v18 < 0 )
              {
                v19 = 677LL;
                goto LABEL_60;
              }
              v35 = v85;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
              v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v35 + 176LL))(v35, v92, &v91);
              v3 = v18;
              if ( v18 < 0 )
              {
                v19 = 678LL;
                goto LABEL_60;
              }
              v36 = (__int64)v82;
              v83 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v83);
              v37 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 64LL))(v36, &v83);
              v3 = v37;
              if ( v37 < 0 )
              {
                v38 = 682LL;
LABEL_111:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v38,
                  (__int64)"shell\\shell32\\lowdisk.cpp",
                  (const char *)(unsigned int)v37);
LABEL_127:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v83);
                goto LABEL_131;
              }
              v39 = v83;
              v80 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v79,
                L"ms-settings:storagesense",
                0x19u,
                0x18u);
              v40 = v80;
              v78 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"launch", 7u, 6u);
              v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v39 + 64LL))(v39, v78, v40);
              v3 = v37;
              if ( v37 < 0 )
              {
                v38 = 683LL;
                goto LABEL_111;
              }
              v41 = v83;
              v78 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"long", 5u, 4u);
              v42 = v78;
              v80 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"duration", 9u, 8u);
              v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v41 + 64LL))(v41, v80, v42);
              v3 = v37;
              if ( v37 < 0 )
              {
                v38 = 684LL;
                goto LABEL_111;
              }
              v43 = v83;
              v78 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"protocol", 9u, 8u);
              v44 = v78;
              v80 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"activationType", 0xFu, 0xEu);
              v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v43 + 64LL))(v43, v80, v44);
              v3 = v37;
              if ( v37 < 0 )
              {
                v38 = 685LL;
                goto LABEL_111;
              }
              v45 = v83;
              v76 = (unsigned __int16 *)v106[0];
              v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v79, (const WCHAR **)&v76)[1].Reserved.Reserved1;
              v78 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"hint-toastId", 0xDu, 0xCu);
              v37 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v45 + 64LL))(v45, v78, v46);
              v3 = v37;
              if ( v37 < 0 )
              {
                v38 = 686LL;
                goto LABEL_111;
              }
              if ( a2 == 5 )
              {
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
                v37 = (**v82)(v82, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v95);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 691LL;
                  goto LABEL_111;
                }
                v47 = v95;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"/toast", 7u, 6u);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v47 + 48LL))(v47, v78, &v104);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 692LL;
                  goto LABEL_111;
                }
                v48 = (__int64)v82;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"actions", 8u, 7u);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v48 + 72LL))(v48, v78, &v105);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 695LL;
                  goto LABEL_111;
                }
                v37 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        &v105,
                        &v90);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 696LL;
                  goto LABEL_111;
                }
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v104 + 176LL))(
                        v104,
                        v90,
                        &v86);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 697LL;
                  goto LABEL_111;
                }
                v49 = (__int64)v82;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"action", 7u, 6u);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v49 + 72LL))(v49, v78, &v81);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 700LL;
                  goto LABEL_111;
                }
                v37 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        &v81,
                        &v89);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 701LL;
                  goto LABEL_111;
                }
                v50 = v90;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v50 + 176LL))(v50, v89, &v86);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 702LL;
                  goto LABEL_111;
                }
                v51 = v81;
                v76 = Reserved1;
                v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v79, (const WCHAR **)&v76)[1].Reserved.Reserved1;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"content", 8u, 7u);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v51 + 64LL))(v51, v78, v52);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 703LL;
                  goto LABEL_111;
                }
                v53 = v81;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"Background", 0xBu, 0xAu);
                v54 = v78;
                v80 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"activationType", 0xFu, 0xEu);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v53 + 64LL))(v53, v80, v54);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 704LL;
                  goto LABEL_111;
                }
                v55 = v81;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v77,
                  L"command:DeleteWinOld_Yes",
                  0x19u,
                  0x18u);
                v56 = v78;
                v80 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"arguments", 0xAu, 9u);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v55 + 64LL))(v55, v80, v56);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 705LL;
                  goto LABEL_111;
                }
                v57 = v81;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v77,
                  L"command:DeleteWinOld_Yes",
                  0x19u,
                  0x18u);
                v58 = v78;
                v80 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"hint-actionId", 0xEu, 0xDu);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v57 + 64LL))(v57, v80, v58);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 706LL;
                  goto LABEL_111;
                }
                v59 = (__int64)v82;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"action", 7u, 6u);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v59 + 72LL))(v59, v78, &v81);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 709LL;
                  goto LABEL_111;
                }
                v37 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        &v81,
                        &v89);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 710LL;
                  goto LABEL_111;
                }
                v60 = v90;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v60 + 176LL))(v60, v89, &v86);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 711LL;
                  goto LABEL_111;
                }
                v61 = v81;
                v76 = v17;
                v62 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v79, (const WCHAR **)&v76)[1].Reserved.Reserved1;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"content", 8u, 7u);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v61 + 64LL))(v61, v78, v62);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 712LL;
                  goto LABEL_111;
                }
                v63 = v81;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"Background", 0xBu, 0xAu);
                v64 = v78;
                v80 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"activationType", 0xFu, 0xEu);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v63 + 64LL))(v63, v80, v64);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 713LL;
                  goto LABEL_111;
                }
                v65 = v81;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v77,
                  L"command:DeleteWinOld_No",
                  0x18u,
                  0x17u);
                v66 = v78;
                v80 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"arguments", 0xAu, 9u);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v65 + 64LL))(v65, v80, v66);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 714LL;
                  goto LABEL_111;
                }
                v67 = v81;
                v78 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v77,
                  L"command:DeleteWinOld_No",
                  0x18u,
                  0x17u);
                v68 = v78;
                v80 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"hint-actionId", 0xEu, 0xDu);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v67 + 64LL))(v67, v80, v68);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v38 = 715LL;
                  goto LABEL_111;
                }
              }
              v103 = 0LL;
              v88 = 0LL;
              v87 = 0LL;
              v78 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v77,
                L"Windows.UI.Notifications.ToastNotification",
                0x2Bu,
                0x2Au);
              v69 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                      v78,
                      &v103);
              v3 = v69;
              if ( v69 >= 0 )
              {
                v71 = v103;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
                v69 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v71 + 48LL))(v71, v82, &v88);
                v3 = v69;
                if ( v69 >= 0 )
                {
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
                  v69 = (**v88)(v88, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v87);
                  v3 = v69;
                  if ( v69 >= 0 )
                  {
                    v72 = v87;
                    v78 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"MSStorGroup", 0xCu, 0xBu);
                    v69 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v72 + 64LL))(v72, v78);
                    v3 = v69;
                    if ( v69 >= 0 )
                    {
                      v73 = v87;
                      v78 = 0LL;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"MSStorTag", 0xAu, 9u);
                      v69 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v73 + 48LL))(v73, v78);
                      v3 = v69;
                      if ( v69 >= 0 )
                      {
                        v69 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v98 + 48LL))(
                                v98,
                                v88);
                        v3 = v69;
                        if ( v69 >= 0 )
                        {
                          v3 = 0;
                          goto LABEL_126;
                        }
                        v70 = 734LL;
                      }
                      else
                      {
                        v70 = 731LL;
                      }
                    }
                    else
                    {
                      v70 = 730LL;
                    }
                  }
                  else
                  {
                    v70 = 729LL;
                  }
                }
                else
                {
                  v70 = 726LL;
                }
              }
              else
              {
                v70 = 725LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v70,
                (__int64)"shell\\shell32\\lowdisk.cpp",
                (const char *)(unsigned int)v69);
LABEL_126:
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
              goto LABEL_127;
            }
          }
          v29 = 660LL;
        }
        else
        {
          v29 = 659LL;
        }
      }
      else
      {
        v29 = 658LL;
      }
    }
    else
    {
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC905u, v21, (const unsigned __int16 **)&v76, v75) )
      {
        v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v108,
                (__int64)v76,
                v75[0]);
        if ( v22 >= 0 )
        {
          if ( !Windows::Internal::ResourceString::FindAndSize(
                  g_hinst,
                  0xC906u,
                  v30,
                  (const unsigned __int16 **)&v76,
                  v75)
            || (v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v107,
                       (__int64)v76,
                       v75[0]),
                v3 < 0) )
          {
            v28 = (unsigned int)v3;
            v19 = 667LL;
            goto LABEL_61;
          }
          v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  v106,
                  (__int64)L"toast:1G",
                  0xFFFFFFFFFFFFFFFFuLL);
          v3 = v18;
          if ( v18 < 0 )
          {
            v19 = 668LL;
            goto LABEL_60;
          }
          goto LABEL_36;
        }
      }
      v29 = 666LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v22);
    v3 = v22;
    goto LABEL_131;
  }
  v3 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x259,
    (__int64)"shell\\shell32\\lowdisk.cpp",
    (const char *)0x80070057LL);
  return (unsigned int)v3;
}
