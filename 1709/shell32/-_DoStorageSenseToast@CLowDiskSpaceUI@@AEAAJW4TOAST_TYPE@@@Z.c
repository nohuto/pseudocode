/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180202D1C
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180202704 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180204030 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B8BD4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A818C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180200634 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180200728 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18037248C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  wchar_t **v2; // rsi
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rbx
  unsigned __int16 *v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // r8
  int v22; // edi
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // rbx
  __int64 v34; // rax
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
  __int64 v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // rdi
  __int64 v49; // rbx
  __int64 v50; // rbx
  __int64 v51; // rbx
  __int64 v52; // rbx
  __int64 v53; // rbx
  __int64 v54; // rdi
  __int64 v55; // rbx
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rdi
  __int64 v59; // rbx
  __int64 v60; // rdi
  __int64 v61; // rbx
  __int64 v62; // rbx
  __int64 v63; // rbx
  __int64 v64; // rdi
  __int64 v65; // rbx
  __int64 v66; // rdi
  __int64 v67; // rbx
  __int64 v68; // rdi
  __int64 v69; // rbx
  __int64 v70; // rdi
  __int64 v71; // rbx
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rbx
  __int64 v75; // rbx
  __int64 v76; // rbx
  __int64 v77; // rax
  unsigned __int16 v78[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER v80; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v81; // [rsp+60h] [rbp-A8h]
  HSTRING_HEADER v82; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v83; // [rsp+80h] [rbp-88h]
  __int64 v84; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v85)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 v86; // [rsp+98h] [rbp-70h] BYREF
  __int64 v87; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v88; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v89; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-50h] BYREF
  __int64 (__fastcall ***v91)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp-48h] BYREF
  __int64 v92; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v93; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v94; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v95; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v96; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v97; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v98; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v99; // [rsp+100h] [rbp-8h] BYREF
  __int64 (__fastcall ***v100)(_QWORD, GUID *, __int64 *); // [rsp+108h] [rbp+0h] BYREF
  __int64 v101; // [rsp+110h] [rbp+8h] BYREF
  __int64 v102; // [rsp+118h] [rbp+10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+18h] BYREF
  __int64 v104; // [rsp+138h] [rbp+30h]
  int v105; // [rsp+140h] [rbp+38h] BYREF
  __int64 v106; // [rsp+148h] [rbp+40h] BYREF
  __int64 v107; // [rsp+150h] [rbp+48h] BYREF
  __int64 v108; // [rsp+158h] [rbp+50h] BYREF
  HSTRING_HEADER v109; // [rsp+160h] [rbp+58h] BYREF
  __int64 v110; // [rsp+178h] [rbp+70h]
  _QWORD v111[3]; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v112[3]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v113[3]; // [rsp+1B0h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v2 = (wchar_t **)&unk_180527480;
  while ( *(_DWORD *)v2 != a2 )
  {
    v2 += 8;
    if ( v2 == &off_180527540 )
    {
      v2 = 0LL;
      break;
    }
  }
  if ( !v2 )
    return 2147942487LL;
  v102 = 0LL;
  v104 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v104,
         &v102);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v102;
    v101 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v101);
    v104 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.SystemToast.LowDisk",
      0x1Cu,
      0x1Bu);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, v104, &v101);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x330,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v7);
LABEL_137:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v101);
      goto LABEL_138;
    }
    v8 = v102;
    v85 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v85);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 5LL, &v85);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x334,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v9);
LABEL_136:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v85);
      goto LABEL_137;
    }
    v10 = (__int64)v85;
    v97 = 0LL;
    v100 = 0LL;
    v99 = 0LL;
    v105 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v97);
    v104 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 128LL))(v10, v104, &v97);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 828LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v11);
LABEL_135:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v99);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v100);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v97);
      goto LABEL_136;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v97 + 48LL))(v97, &v105);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 829LL;
      goto LABEL_23;
    }
    v13 = v97;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v100);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, 0LL, &v100);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 830LL;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v99);
    v11 = (**v100)(v100, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v99);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 831LL;
      goto LABEL_23;
    }
    v14 = v99;
    v104 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
    v15 = v104;
    v110 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"template", 9u, 8u);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, v110, v15);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 832LL;
      goto LABEL_23;
    }
    v16 = (__int64)v85;
    v96 = 0LL;
    v17 = 0LL;
    v88 = 0LL;
    v87 = 0LL;
    v95 = 0LL;
    v94 = 0LL;
    v98 = 0LL;
    v108 = 0LL;
    v84 = 0LL;
    v93 = 0LL;
    v92 = 0LL;
    v89 = 0LL;
    v107 = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(&v109, 0, sizeof(v109));
    memset(v113, 0, sizeof(v113));
    memset(v112, 0, sizeof(v112));
    memset(v111, 0, sizeof(v111));
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"text", 5u, 4u);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 128LL))(v16, v83, &v96);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 856LL;
LABEL_57:
      v28 = (unsigned int)v18;
      goto LABEL_58;
    }
    v20 = v96;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v88);
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 56LL))(v20, 0LL, &v88);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 857LL;
      goto LABEL_57;
    }
    v5 = -2147467259;
    v22 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            *((_DWORD *)v2 + 2),
            v21,
            (const unsigned __int16 **)&Reserved1,
            v78)
      || (v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&hstringHeader,
                  (__int64)Reserved1,
                  v78[0]),
          v22 < 0) )
    {
      v25 = 859LL;
      goto LABEL_133;
    }
    v22 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            *((_DWORD *)v2 + 3),
            v23,
            (const unsigned __int16 **)&Reserved1,
            v78)
      || (v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v109,
                  (__int64)Reserved1,
                  v78[0]),
          v22 < 0) )
    {
      v25 = 860LL;
      goto LABEL_133;
    }
    v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v111,
            (__int64)v2[6],
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v22 < 0 )
    {
      v25 = 861LL;
LABEL_133:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v25,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v22);
      v5 = v22;
      goto LABEL_134;
    }
    v26 = *((_DWORD *)v2 + 4);
    if ( v26 )
    {
      v22 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v26,
              v24,
              (const unsigned __int16 **)&Reserved1,
              v78)
        || (v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v113,
                    (__int64)Reserved1,
                    v78[0]),
            v22 < 0) )
      {
        v25 = 865LL;
        goto LABEL_133;
      }
      v17 = (unsigned __int16 *)v113[0];
    }
    v27 = *((_DWORD *)v2 + 8);
    if ( v27 )
    {
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v27,
              v24,
              (const unsigned __int16 **)&Reserved1,
              v78)
        || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v112,
                   (__int64)Reserved1,
                   v78[0]),
            v5 < 0) )
      {
        v28 = (unsigned int)v5;
        v19 = 870LL;
LABEL_58:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v19,
          (__int64)"shell\\shell32\\lowdisk.cpp",
          (const char *)v28);
LABEL_134:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v111);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v112);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v113);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v109);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v89);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v108);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v98);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v88);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
        goto LABEL_135;
      }
    }
    v29 = (__int64)v85;
    Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, &Reserved1);
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v29 + 88LL))(
            v29,
            *(_QWORD *)(v30 + 24),
            &v87);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 873LL;
      goto LABEL_57;
    }
    v18 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v87,
            &v95);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 874LL;
      goto LABEL_57;
    }
    v31 = v88;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v31 + 176LL))(v31, v95, &v94);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 875LL;
      goto LABEL_57;
    }
    v32 = v96;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v88);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v32 + 56LL))(v32, 1LL, &v88);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 877LL;
      goto LABEL_57;
    }
    v33 = (__int64)v85;
    Reserved1 = (unsigned __int16 *)v109.Reserved.Reserved1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, &Reserved1);
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v33 + 88LL))(
            v33,
            *(_QWORD *)(v34 + 24),
            &v87);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 878LL;
      goto LABEL_57;
    }
    v18 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v87,
            &v95);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 879LL;
      goto LABEL_57;
    }
    v35 = v88;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v35 + 176LL))(v35, v95, &v94);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 880LL;
      goto LABEL_57;
    }
    v36 = (__int64)v85;
    v86 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
    v37 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 64LL))(v36, &v86);
    v5 = v37;
    if ( v37 < 0 )
    {
      v38 = 884LL;
LABEL_114:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v38,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v37);
LABEL_130:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
      goto LABEL_134;
    }
    v39 = v86;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"long", 5u, 4u);
    v40 = v83;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"duration", 9u, 8u);
    v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v39 + 64LL))(v39, v81, v40);
    v5 = v37;
    if ( v37 < 0 )
    {
      v38 = 885LL;
      goto LABEL_114;
    }
    v41 = v86;
    Reserved1 = (unsigned __int16 *)v111[0];
    v42 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v82, &Reserved1) + 24);
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"hint-toastId", 0xDu, 0xCu);
    v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v41 + 64LL))(v41, v81, v42);
    v5 = v37;
    if ( v37 < 0 )
    {
      v38 = 886LL;
      goto LABEL_114;
    }
    v43 = v86;
    v81 = 0LL;
    if ( *((_DWORD *)v2 + 1) )
    {
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"command:LaunchSystemStorage", 0x1Cu, 0x1Bu);
      v47 = v81;
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"launch", 7u, 6u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v43 + 64LL))(v43, v83, v47);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 895LL;
        goto LABEL_114;
      }
      v48 = v86;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"Foreground", 0xBu, 0xAu);
      v49 = v81;
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"activationType", 0xFu, 0xEu);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v48 + 64LL))(v48, v83, v49);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 896LL;
        goto LABEL_114;
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"ms-settings:storagesense", 0x19u, 0x18u);
      v44 = v81;
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"launch", 7u, 6u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v43 + 64LL))(v43, v83, v44);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 890LL;
        goto LABEL_114;
      }
      v45 = v86;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"protocol", 9u, 8u);
      v46 = v81;
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"activationType", 0xFu, 0xEu);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v45 + 64LL))(v45, v83, v46);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 891LL;
        goto LABEL_114;
      }
    }
    if ( *((_DWORD *)v2 + 4) && *((_DWORD *)v2 + 8) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v98);
      v37 = (**v85)(v85, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v98);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 904LL;
        goto LABEL_114;
      }
      v50 = v98;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"/toast", 7u, 6u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v50 + 48LL))(v50, v81, &v107);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 905LL;
        goto LABEL_114;
      }
      v51 = (__int64)v85;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"actions", 8u, 7u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v51 + 72LL))(v51, v81, &v108);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 908LL;
        goto LABEL_114;
      }
      v37 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v108,
              &v93);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 909LL;
        goto LABEL_114;
      }
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v107 + 176LL))(v107, v93, &v89);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 910LL;
        goto LABEL_114;
      }
      v52 = (__int64)v85;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"action", 7u, 6u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v52 + 72LL))(v52, v81, &v84);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 913LL;
        goto LABEL_114;
      }
      v37 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v84,
              &v92);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 914LL;
        goto LABEL_114;
      }
      v53 = v93;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v89);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v53 + 176LL))(v53, v92, &v89);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 915LL;
        goto LABEL_114;
      }
      v54 = v84;
      Reserved1 = v17;
      v55 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v82, &Reserved1) + 24);
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"content", 8u, 7u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v54 + 64LL))(v54, v81, v55);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 916LL;
        goto LABEL_114;
      }
      v56 = v84;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"Foreground", 0xBu, 0xAu);
      v57 = v81;
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"activationType", 0xFu, 0xEu);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v56 + 64LL))(v56, v83, v57);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 917LL;
        goto LABEL_114;
      }
      v58 = v84;
      v59 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v82, v2 + 3) + 24);
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"arguments", 0xAu, 9u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v58 + 64LL))(v58, v81, v59);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 918LL;
        goto LABEL_114;
      }
      v60 = v84;
      v61 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v82, v2 + 3) + 24);
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"hint-actionId", 0xEu, 0xDu);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v60 + 64LL))(v60, v81, v61);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 919LL;
        goto LABEL_114;
      }
      v62 = (__int64)v85;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"action", 7u, 6u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v62 + 72LL))(v62, v81, &v84);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 922LL;
        goto LABEL_114;
      }
      v37 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v84,
              &v92);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 923LL;
        goto LABEL_114;
      }
      v63 = v93;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v89);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v63 + 176LL))(v63, v92, &v89);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 924LL;
        goto LABEL_114;
      }
      v64 = v84;
      Reserved1 = (unsigned __int16 *)v112[0];
      v65 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v82, &Reserved1) + 24);
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"content", 8u, 7u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v64 + 64LL))(v64, v81, v65);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 925LL;
        goto LABEL_114;
      }
      v66 = v84;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"Foreground", 0xBu, 0xAu);
      v67 = v81;
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"activationType", 0xFu, 0xEu);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v66 + 64LL))(v66, v83, v67);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 927LL;
        goto LABEL_114;
      }
      v68 = v84;
      v69 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v82, v2 + 5) + 24);
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"arguments", 0xAu, 9u);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v68 + 64LL))(v68, v81, v69);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 928LL;
        goto LABEL_114;
      }
      v70 = v84;
      v71 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v82, v2 + 5) + 24);
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"hint-actionId", 0xEu, 0xDu);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v70 + 64LL))(v70, v81, v71);
      v5 = v37;
      if ( v37 < 0 )
      {
        v38 = 929LL;
        goto LABEL_114;
      }
    }
    v106 = 0LL;
    v91 = 0LL;
    v90 = 0LL;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v80,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v72 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v81,
            &v106);
    v5 = v72;
    if ( v72 >= 0 )
    {
      v74 = v106;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v91);
      v72 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v74 + 48LL))(v74, v85, &v91);
      v5 = v72;
      if ( v72 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
        v72 = (**v91)(v91, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v90);
        v5 = v72;
        if ( v72 >= 0 )
        {
          v75 = v90;
          v81 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"MSStorGroup", 0xCu, 0xBu);
          v72 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v75 + 64LL))(v75, v81);
          v5 = v72;
          if ( v72 >= 0 )
          {
            v76 = v90;
            v77 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, v2 + 7);
            v72 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v76 + 48LL))(v76, *(_QWORD *)(v77 + 24));
            v5 = v72;
            if ( v72 >= 0 )
            {
              v72 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v101 + 48LL))(
                      v101,
                      v91);
              v5 = v72;
              if ( v72 >= 0 )
              {
                v5 = 0;
                goto LABEL_129;
              }
              v73 = 948LL;
            }
            else
            {
              v73 = 945LL;
            }
          }
          else
          {
            v73 = 944LL;
          }
        }
        else
        {
          v73 = 943LL;
        }
      }
      else
      {
        v73 = 940LL;
      }
    }
    else
    {
      v73 = 939LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v73,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v72);
LABEL_129:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v91);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v106);
    goto LABEL_130;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x32A,
    (__int64)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)v4);
LABEL_138:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v102);
  return (unsigned int)v5;
}
