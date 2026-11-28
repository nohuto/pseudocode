/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180201FD0
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x1800B3788 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802019BC (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800216BC (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180103B30 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A75B8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801FF904 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801FF9F8 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  char *v2; // rsi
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
  unsigned __int16 *v18; // r15
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // r8
  int v23; // edi
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // edx
  unsigned int v28; // edx
  __int64 v29; // rbx
  HSTRING_HEADER *v30; // rax
  unsigned __int64 v31; // r9
  __int64 v32; // rbx
  __int64 v33; // rbx
  __int64 v34; // rbx
  HSTRING_HEADER *v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rdi
  __int64 v41; // rbx
  __int64 v42; // rdi
  __int64 v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rbx
  __int64 v46; // rdi
  PVOID v47; // rbx
  __int64 v48; // rbx
  __int64 v49; // rbx
  __int64 v50; // rbx
  __int64 v51; // rbx
  __int64 v52; // rdi
  PVOID v53; // rbx
  __int64 v54; // rdi
  __int64 v55; // rbx
  __int64 v56; // rdi
  PVOID v57; // rbx
  __int64 v58; // rdi
  PVOID v59; // rbx
  __int64 v60; // rbx
  __int64 v61; // rbx
  __int64 v62; // rdi
  PVOID v63; // rbx
  __int64 v64; // rdi
  __int64 v65; // rbx
  __int64 v66; // rdi
  PVOID v67; // rbx
  __int64 v68; // rdi
  PVOID v69; // rbx
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rbx
  __int64 v73; // rbx
  __int64 v74; // rbx
  HSTRING_HEADER *v75; // rax
  unsigned __int16 v76[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER v78; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v79; // [rsp+60h] [rbp-A8h]
  HSTRING_HEADER v80; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+80h] [rbp-88h]
  __int64 v82; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v83)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 v84; // [rsp+98h] [rbp-70h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v88; // [rsp+B8h] [rbp-50h] BYREF
  __int64 (__fastcall ***v89)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp-48h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v91; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v93; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v94; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v95; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v96; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v97; // [rsp+100h] [rbp-8h] BYREF
  __int64 (__fastcall ***v98)(_QWORD, GUID *, __int64 *); // [rsp+108h] [rbp+0h] BYREF
  __int64 v99; // [rsp+110h] [rbp+8h] BYREF
  __int64 v100; // [rsp+118h] [rbp+10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+18h] BYREF
  __int64 v102; // [rsp+138h] [rbp+30h]
  int v103; // [rsp+140h] [rbp+38h] BYREF
  __int64 v104; // [rsp+148h] [rbp+40h] BYREF
  __int64 v105; // [rsp+150h] [rbp+48h] BYREF
  __int64 v106; // [rsp+158h] [rbp+50h] BYREF
  HSTRING_HEADER v107; // [rsp+160h] [rbp+58h] BYREF
  __int64 v108; // [rsp+178h] [rbp+70h]
  _QWORD v109[3]; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v110[3]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v111[3]; // [rsp+1B0h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = (char *)&unk_1805280D0;
  while ( *(_DWORD *)v2 != a2 )
  {
    v2 += 56;
    if ( v2 == (char *)&unk_180528178 )
    {
      v2 = 0LL;
      break;
    }
  }
  if ( !v2 )
    return 2147942487LL;
  v100 = 0LL;
  v102 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v102,
         &v100);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v100;
    v99 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v99);
    v102 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.SystemToast.LowDisk",
      0x1Cu,
      0x1Bu);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, v102, &v99);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x302,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v7);
LABEL_133:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v99);
      goto LABEL_134;
    }
    v8 = v100;
    v83 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v83);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 5LL, &v83);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x306,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v9);
LABEL_132:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v83);
      goto LABEL_133;
    }
    v10 = (__int64)v83;
    v95 = 0LL;
    v98 = 0LL;
    v97 = 0LL;
    v103 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
    v102 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 128LL))(v10, v102, &v95);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 782LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v11);
LABEL_131:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v97);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v98);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
      goto LABEL_132;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v95 + 48LL))(v95, &v103);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 783LL;
      goto LABEL_23;
    }
    v13 = v95;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v98);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, 0LL, &v98);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 784LL;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v97);
    v11 = (**v98)(v98, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v97);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 785LL;
      goto LABEL_23;
    }
    v14 = v97;
    v102 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
    v15 = v102;
    v108 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v107, L"template", 9u, 8u);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, v108, v15);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 786LL;
      goto LABEL_23;
    }
    v16 = (__int64)v83;
    v94 = 0LL;
    v17 = 0LL;
    v86 = 0LL;
    v18 = 0LL;
    v85 = 0LL;
    v93 = 0LL;
    v92 = 0LL;
    v96 = 0LL;
    v106 = 0LL;
    v82 = 0LL;
    v91 = 0LL;
    v90 = 0LL;
    v87 = 0LL;
    v105 = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(&v107, 0, sizeof(v107));
    memset(v111, 0, sizeof(v111));
    memset(v110, 0, sizeof(v110));
    memset(v109, 0, sizeof(v109));
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"text", 5u, 4u);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 128LL))(v16, v81, &v94);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 810LL;
LABEL_58:
      v31 = (unsigned int)v19;
      goto LABEL_59;
    }
    v21 = v94;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 56LL))(v21, 0LL, &v86);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 811LL;
      goto LABEL_58;
    }
    v5 = -2147467259;
    v23 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            *((_DWORD *)v2 + 1),
            v22,
            (const unsigned __int16 **)&Reserved1,
            v76)
      || (v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&hstringHeader,
                  (__int64)Reserved1,
                  v76[0]),
          v23 < 0) )
    {
      v26 = 813LL;
      goto LABEL_129;
    }
    v23 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            *((_DWORD *)v2 + 2),
            v24,
            (const unsigned __int16 **)&Reserved1,
            v76)
      || (v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v107,
                  (__int64)Reserved1,
                  v76[0]),
          v23 < 0) )
    {
      v26 = 814LL;
      goto LABEL_129;
    }
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v109,
            *((_QWORD *)v2 + 5),
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v23 < 0 )
    {
      v26 = 815LL;
LABEL_129:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v26,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v23);
      v5 = v23;
      goto LABEL_130;
    }
    v27 = *((_DWORD *)v2 + 3);
    if ( v27 )
    {
      v23 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v27,
              v25,
              (const unsigned __int16 **)&Reserved1,
              v76)
        || (v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v111,
                    (__int64)Reserved1,
                    v76[0]),
            v23 < 0) )
      {
        v26 = 819LL;
        goto LABEL_129;
      }
      v17 = (unsigned __int16 *)v111[0];
    }
    v28 = *((_DWORD *)v2 + 6);
    if ( v28 )
    {
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v28,
              v25,
              (const unsigned __int16 **)&Reserved1,
              v76)
        || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v110,
                   (__int64)Reserved1,
                   v76[0]),
            v5 < 0) )
      {
        v31 = (unsigned int)v5;
        v20 = 824LL;
LABEL_59:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v20,
          (__int64)"shell\\shell32\\lowdisk.cpp",
          (const char *)v31);
LABEL_130:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v109);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v110);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v111);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v107);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v105);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v82);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v106);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v85);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
        goto LABEL_131;
      }
      v18 = (unsigned __int16 *)v110[0];
    }
    v29 = (__int64)v83;
    Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v85);
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, (const WCHAR **)&Reserved1);
    v19 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v29 + 88LL))(
            v29,
            v30[1].Reserved.Reserved1,
            &v85);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 827LL;
      goto LABEL_58;
    }
    v19 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v85,
            &v93);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 828LL;
      goto LABEL_58;
    }
    v32 = v86;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v32 + 176LL))(v32, v93, &v92);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 829LL;
      goto LABEL_58;
    }
    v33 = v94;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v33 + 56LL))(v33, 1LL, &v86);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 831LL;
      goto LABEL_58;
    }
    v34 = (__int64)v83;
    Reserved1 = (unsigned __int16 *)v107.Reserved.Reserved1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v85);
    v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, (const WCHAR **)&Reserved1);
    v19 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v34 + 88LL))(
            v34,
            v35[1].Reserved.Reserved1,
            &v85);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 832LL;
      goto LABEL_58;
    }
    v19 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v85,
            &v93);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 833LL;
      goto LABEL_58;
    }
    v36 = v86;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v36 + 176LL))(v36, v93, &v92);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 834LL;
      goto LABEL_58;
    }
    v37 = (__int64)v83;
    v84 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 64LL))(v37, &v84);
    v5 = v38;
    if ( v38 < 0 )
    {
      v39 = 838LL;
LABEL_110:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v39,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v38);
LABEL_126:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
      goto LABEL_130;
    }
    v40 = v84;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"ms-settings:storagesense", 0x19u, 0x18u);
    v41 = v81;
    v79 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"launch", 7u, 6u);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v40 + 64LL))(v40, v79, v41);
    v5 = v38;
    if ( v38 < 0 )
    {
      v39 = 839LL;
      goto LABEL_110;
    }
    v42 = v84;
    v79 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"long", 5u, 4u);
    v43 = v79;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"duration", 9u, 8u);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v42 + 64LL))(v42, v81, v43);
    v5 = v38;
    if ( v38 < 0 )
    {
      v39 = 840LL;
      goto LABEL_110;
    }
    v44 = v84;
    v79 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"protocol", 9u, 8u);
    v45 = v79;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"activationType", 0xFu, 0xEu);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v44 + 64LL))(v44, v81, v45);
    v5 = v38;
    if ( v38 < 0 )
    {
      v39 = 841LL;
      goto LABEL_110;
    }
    v46 = v84;
    Reserved1 = (unsigned __int16 *)v109[0];
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, (const WCHAR **)&Reserved1)[1].Reserved.Reserved1;
    v79 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"hint-toastId", 0xDu, 0xCu);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v46 + 64LL))(v46, v79, v47);
    v5 = v38;
    if ( v38 < 0 )
    {
      v39 = 842LL;
      goto LABEL_110;
    }
    if ( *((_DWORD *)v2 + 3) && *((_DWORD *)v2 + 6) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
      v38 = (**v83)(v83, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v96);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 849LL;
        goto LABEL_110;
      }
      v48 = v96;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"/toast", 7u, 6u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v48 + 48LL))(v48, v79, &v105);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 850LL;
        goto LABEL_110;
      }
      v49 = (__int64)v83;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"actions", 8u, 7u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v49 + 72LL))(v49, v79, &v106);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 853LL;
        goto LABEL_110;
      }
      v38 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v106,
              &v91);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 854LL;
        goto LABEL_110;
      }
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v105 + 176LL))(v105, v91, &v87);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 855LL;
        goto LABEL_110;
      }
      v50 = (__int64)v83;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"action", 7u, 6u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v50 + 72LL))(v50, v79, &v82);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 858LL;
        goto LABEL_110;
      }
      v38 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v82,
              &v90);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 859LL;
        goto LABEL_110;
      }
      v51 = v91;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v51 + 176LL))(v51, v90, &v87);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 860LL;
        goto LABEL_110;
      }
      v52 = v82;
      Reserved1 = v17;
      v53 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, (const WCHAR **)&Reserved1)[1].Reserved.Reserved1;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"content", 8u, 7u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v52 + 64LL))(v52, v79, v53);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 861LL;
        goto LABEL_110;
      }
      v54 = v82;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"Foreground", 0xBu, 0xAu);
      v55 = v79;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"activationType", 0xFu, 0xEu);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v54 + 64LL))(v54, v81, v55);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 862LL;
        goto LABEL_110;
      }
      v56 = v82;
      v57 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, (const WCHAR **)v2 + 2)[1].Reserved.Reserved1;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"arguments", 0xAu, 9u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v56 + 64LL))(v56, v79, v57);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 863LL;
        goto LABEL_110;
      }
      v58 = v82;
      v59 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, (const WCHAR **)v2 + 2)[1].Reserved.Reserved1;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"hint-actionId", 0xEu, 0xDu);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v58 + 64LL))(v58, v79, v59);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 864LL;
        goto LABEL_110;
      }
      v60 = (__int64)v83;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"action", 7u, 6u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v60 + 72LL))(v60, v79, &v82);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 867LL;
        goto LABEL_110;
      }
      v38 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v82,
              &v90);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 868LL;
        goto LABEL_110;
      }
      v61 = v91;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v61 + 176LL))(v61, v90, &v87);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 869LL;
        goto LABEL_110;
      }
      v62 = v82;
      Reserved1 = v18;
      v63 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, (const WCHAR **)&Reserved1)[1].Reserved.Reserved1;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"content", 8u, 7u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v62 + 64LL))(v62, v79, v63);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 870LL;
        goto LABEL_110;
      }
      v64 = v82;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"Foreground", 0xBu, 0xAu);
      v65 = v79;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"activationType", 0xFu, 0xEu);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v64 + 64LL))(v64, v81, v65);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 872LL;
        goto LABEL_110;
      }
      v66 = v82;
      v67 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, (const WCHAR **)v2 + 4)[1].Reserved.Reserved1;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"arguments", 0xAu, 9u);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v66 + 64LL))(v66, v79, v67);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 873LL;
        goto LABEL_110;
      }
      v68 = v82;
      v69 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v80, (const WCHAR **)v2 + 4)[1].Reserved.Reserved1;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"hint-actionId", 0xEu, 0xDu);
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v68 + 64LL))(v68, v79, v69);
      v5 = v38;
      if ( v38 < 0 )
      {
        v39 = 874LL;
        goto LABEL_110;
      }
    }
    v104 = 0LL;
    v89 = 0LL;
    v88 = 0LL;
    v79 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v78,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v70 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v79,
            &v104);
    v5 = v70;
    if ( v70 >= 0 )
    {
      v72 = v104;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v89);
      v70 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v72 + 48LL))(v72, v83, &v89);
      v5 = v70;
      if ( v70 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v88);
        v70 = (**v89)(v89, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v88);
        v5 = v70;
        if ( v70 >= 0 )
        {
          v73 = v88;
          v79 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v78, L"MSStorGroup", 0xCu, 0xBu);
          v70 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v73 + 64LL))(v73, v79);
          v5 = v70;
          if ( v70 >= 0 )
          {
            v74 = v88;
            v75 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, (const WCHAR **)v2 + 6);
            v70 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v74 + 48LL))(v74, v75[1].Reserved.Reserved1);
            v5 = v70;
            if ( v70 >= 0 )
            {
              v70 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v99 + 48LL))(
                      v99,
                      v89);
              v5 = v70;
              if ( v70 >= 0 )
              {
                v5 = 0;
                goto LABEL_125;
              }
              v71 = 893LL;
            }
            else
            {
              v71 = 890LL;
            }
          }
          else
          {
            v71 = 889LL;
          }
        }
        else
        {
          v71 = 888LL;
        }
      }
      else
      {
        v71 = 885LL;
      }
    }
    else
    {
      v71 = 884LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v71,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v70);
LABEL_125:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v88);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v89);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v104);
    goto LABEL_126;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2FC,
    (__int64)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)v4);
LABEL_134:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v100);
  return (unsigned int)v5;
}
