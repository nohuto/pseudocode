/*
 * XREFs of ?_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ @ 0x180254BB8
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802545D8 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800D7B34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180253BB8 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180253C0C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180253C48 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_DoWindowsOldUIToast(CLowDiskSpaceUI *this)
{
  int v1; // eax
  int v2; // ebx
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // r8
  int v18; // edi
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rdi
  unsigned __int64 v27; // r9
  __int64 v28; // rdi
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // rdi
  __int64 v33; // rsi
  __int64 v34; // rdi
  __int64 v35; // rsi
  __int64 v36; // rdi
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rdi
  __int64 v40; // rdi
  __int64 v41; // rdi
  BOOL v43[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *Reserved1; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER v45; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h]
  HSTRING_HEADER v47; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+80h] [rbp-88h]
  __int64 v49; // [rsp+88h] [rbp-80h] BYREF
  __int64 v50; // [rsp+90h] [rbp-78h] BYREF
  __int64 v51; // [rsp+98h] [rbp-70h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-40h] BYREF
  __int64 (__fastcall ***v58)(_QWORD, GUID *, __int64 *); // [rsp+D0h] [rbp-38h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v61; // [rsp+E8h] [rbp-20h] BYREF
  __int64 (__fastcall ***v62)(_QWORD, GUID *, __int64 *); // [rsp+F0h] [rbp-18h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v64; // [rsp+110h] [rbp+8h]
  int v65; // [rsp+118h] [rbp+10h] BYREF
  __int64 v66; // [rsp+120h] [rbp+18h] BYREF
  HSTRING_HEADER v67; // [rsp+128h] [rbp+20h] BYREF
  __int64 v68; // [rsp+140h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v59 = 0LL;
  v64 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v64,
         &v59);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v3 = v59;
    v61 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v61);
    v64 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
      0x54u,
      0x53u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 56LL))(v3, v64, &v61);
    v2 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x240,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v4);
LABEL_72:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v61);
      goto LABEL_73;
    }
    v5 = v59;
    v49 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v49);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 5LL, &v49);
    v2 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x244,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v6);
LABEL_71:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v49);
      goto LABEL_72;
    }
    v7 = v49;
    v57 = 0LL;
    v62 = 0LL;
    v60 = 0LL;
    v65 = 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v57);
    v64 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 128LL))(v7, v64, &v57);
    v2 = v8;
    if ( v8 < 0 )
    {
      v9 = 588LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v8);
LABEL_70:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v60);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v62);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v57);
      goto LABEL_71;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v57 + 48LL))(v57, &v65);
    v2 = v8;
    if ( v8 < 0 )
    {
      v9 = 589LL;
      goto LABEL_17;
    }
    v10 = v57;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v62);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, 0LL, &v62);
    v2 = v8;
    if ( v8 < 0 )
    {
      v9 = 590LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v60);
    v8 = (**v62)(v62, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v60);
    v2 = v8;
    if ( v8 < 0 )
    {
      v9 = 591LL;
      goto LABEL_17;
    }
    v11 = v60;
    v64 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
    v12 = v64;
    v68 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v67, L"template", 9u, 8u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, v68, v12);
    v2 = v8;
    if ( v8 < 0 )
    {
      v9 = 592LL;
      goto LABEL_17;
    }
    v13 = v49;
    v53 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(&v67, 0, sizeof(v67));
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v53);
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v47, L"text", 5u, 4u);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 128LL))(v13, v48, &v53);
    v2 = v14;
    if ( v14 < 0 )
    {
      v15 = 603LL;
LABEL_40:
      v27 = (unsigned int)v14;
LABEL_41:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)v27);
LABEL_69:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v55);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v54);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v51);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v50);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v53);
      goto LABEL_70;
    }
    v16 = v53;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v50);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 56LL))(v16, 0LL, &v50);
    v2 = v14;
    if ( v14 < 0 )
    {
      v15 = 605LL;
      goto LABEL_40;
    }
    v2 = -2147467259;
    v18 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            0xC901u,
            v17,
            (const unsigned __int16 **)&Reserved1,
            (unsigned __int16 *)v43)
      || (v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &hstringHeader.Reserved.Reserved1,
                  (__int64)Reserved1,
                  LOWORD(v43[0])),
          v18 < 0) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x25F,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v18);
      v2 = v18;
      goto LABEL_69;
    }
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            0xC902u,
            v19,
            (const unsigned __int16 **)&Reserved1,
            (unsigned __int16 *)v43)
      || (v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v67.Reserved.Reserved1,
                 (__int64)Reserved1,
                 LOWORD(v43[0])),
          v2 < 0) )
    {
      v27 = (unsigned int)v2;
      v15 = 608LL;
      goto LABEL_41;
    }
    v20 = v49;
    Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v51);
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, &Reserved1);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 88LL))(
            v20,
            *(_QWORD *)(v21 + 24),
            &v51);
    v2 = v14;
    if ( v14 < 0 )
    {
      v15 = 610LL;
      goto LABEL_40;
    }
    v14 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(&v51, &v54);
    v2 = v14;
    if ( v14 < 0 )
    {
      v15 = 611LL;
      goto LABEL_40;
    }
    v22 = v50;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v55);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 176LL))(v22, v54, &v55);
    v2 = v14;
    if ( v14 < 0 )
    {
      v15 = 612LL;
      goto LABEL_40;
    }
    v23 = v53;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v50);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v23 + 56LL))(v23, 1LL, &v50);
    v2 = v14;
    if ( v14 < 0 )
    {
      v15 = 614LL;
      goto LABEL_40;
    }
    v24 = v49;
    Reserved1 = (unsigned __int16 *)v67.Reserved.Reserved1;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v51);
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, &Reserved1);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 88LL))(
            v24,
            *(_QWORD *)(v25 + 24),
            &v51);
    v2 = v14;
    if ( v14 < 0 )
    {
      v15 = 615LL;
      goto LABEL_40;
    }
    v14 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(&v51, &v54);
    v2 = v14;
    if ( v14 < 0 )
    {
      v15 = 616LL;
      goto LABEL_40;
    }
    v26 = v50;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v55);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v26 + 176LL))(v26, v54, &v55);
    v2 = v14;
    if ( v14 < 0 )
    {
      v15 = 617LL;
      goto LABEL_40;
    }
    v28 = v49;
    v52 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v52);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 64LL))(v28, &v52);
    v2 = v29;
    if ( v29 < 0 )
    {
      v30 = 621LL;
LABEL_50:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v30,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v29);
LABEL_66:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v52);
      goto LABEL_69;
    }
    v31 = v52;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v47, L"ms-settings:storagesense", 0x19u, 0x18u);
    v32 = v48;
    v46 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v45, L"launch", 7u, 6u);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v31 + 64LL))(v31, v46, v32);
    v2 = v29;
    if ( v29 < 0 )
    {
      v30 = 622LL;
      goto LABEL_50;
    }
    v33 = v52;
    v46 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v45, L"long", 5u, 4u);
    v34 = v46;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v47, L"duration", 9u, 8u);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v33 + 64LL))(v33, v48, v34);
    v2 = v29;
    if ( v29 < 0 )
    {
      v30 = 623LL;
      goto LABEL_50;
    }
    v35 = v52;
    v46 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v45, L"protocol", 9u, 8u);
    v36 = v46;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v47, L"activationType", 0xFu, 0xEu);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v35 + 64LL))(v35, v48, v36);
    v2 = v29;
    if ( v29 < 0 )
    {
      v30 = 624LL;
      goto LABEL_50;
    }
    v66 = 0LL;
    v58 = 0LL;
    v56 = 0LL;
    v46 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v45,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v37 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v46,
            &v66);
    v2 = v37;
    if ( v37 >= 0 )
    {
      v39 = v66;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v58);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v39 + 48LL))(v39, v49, &v58);
      v2 = v37;
      if ( v37 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v56);
        v37 = (**v58)(v58, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v56);
        v2 = v37;
        if ( v37 >= 0 )
        {
          v40 = v56;
          v46 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v45, L"MSStorGroup", 0xCu, 0xBu);
          v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 64LL))(v40, v46);
          v2 = v37;
          if ( v37 >= 0 )
          {
            v41 = v56;
            v46 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v45, L"MSStorTag", 0xAu, 9u);
            v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v41 + 48LL))(v41, v46);
            v2 = v37;
            if ( v37 >= 0 )
            {
              v37 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v61 + 48LL))(
                      v61,
                      v58);
              v2 = v37;
              if ( v37 >= 0 )
              {
                v2 = 0;
                goto LABEL_65;
              }
              v38 = 642LL;
            }
            else
            {
              v38 = 639LL;
            }
          }
          else
          {
            v38 = 638LL;
          }
        }
        else
        {
          v38 = 637LL;
        }
      }
      else
      {
        v38 = 634LL;
      }
    }
    else
    {
      v38 = 633LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v38,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v37);
LABEL_65:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v56);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v58);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v66);
    goto LABEL_66;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x23A,
    (__int64)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)v1);
LABEL_73:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v59);
  return (unsigned int)v2;
}
