/*
 * XREFs of ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x1800324EC
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x180032BE4 (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ??$?0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z @ 0x180032458 (--$-0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z.c)
 *     ??$As@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180032F00 (--$As@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@-$ComPtr@UIJumpListStatic.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180032F44 (--$GetActivationFactory@V-$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$As@UIInternalCustomDestinationList@@@?$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInternalCustomDestinationList@@@WRL@Microsoft@@@Details@12@@Z @ 0x180032F80 (--$As@UIInternalCustomDestinationList@@@-$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1803E0064 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // edi
  HSTRING v4; // rcx
  LPVOID v5; // rbx
  PCWSTR StringRawBuffer; // rax
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  HSTRING *v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // r15d
  unsigned int v17; // r14d
  LPVOID v18; // rbx
  int v19; // eax
  unsigned int v20; // esi
  int v21; // eax
  __int64 v22; // rdi
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rbx
  int v27; // eax
  unsigned int v28; // esi
  struct IUnknown *v29; // rbx
  int v30; // eax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rbx
  int v36; // eax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v37; // rcx
  struct Windows::UI::StartScreen::IJumpListItem *v38; // rbx
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  int ppv; // [rsp+28h] [rbp-99h]
  struct IUnknown *v44; // [rsp+38h] [rbp-89h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v45; // [rsp+40h] [rbp-81h] BYREF
  struct IUnknown *v46; // [rsp+48h] [rbp-79h] BYREF
  __int64 v47; // [rsp+50h] [rbp-71h] BYREF
  LPVOID v48; // [rsp+58h] [rbp-69h] BYREF
  unsigned int v49; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v50; // [rsp+64h] [rbp-5Dh] BYREF
  unsigned int v51; // [rsp+68h] [rbp-59h] BYREF
  __int64 v52; // [rsp+70h] [rbp-51h] BYREF
  __int64 v53; // [rsp+78h] [rbp-49h] BYREF
  __int64 v54; // [rsp+80h] [rbp-41h] BYREF
  __int64 v55; // [rsp+88h] [rbp-39h] BYREF
  __int64 v56; // [rsp+90h] [rbp-31h] BYREF
  __int64 v57; // [rsp+98h] [rbp-29h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-21h] BYREF
  char v59; // [rsp+A8h] [rbp-19h]
  _BYTE v60[8]; // [rsp+B0h] [rbp-11h] BYREF
  _QWORD v61[2]; // [rsp+B8h] [rbp-9h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v63; // [rsp+D0h] [rbp+Fh]
  __int64 v64; // [rsp+D8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v61[1] = -2LL;
  v48 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  v2 = CoCreateInstance(&CLSID_DestinationList, 0LL, 3u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &v48);
  v3 = v2;
  if ( v2 < 0 )
  {
    v24 = 538LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v2,
      ppv);
    goto LABEL_25;
  }
  v4 = (HSTRING)*((_QWORD *)this + 8);
  if ( v4 )
  {
    v5 = v48;
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    v2 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v5 + 24LL))(v5, StringRawBuffer);
    v3 = v2;
    if ( v2 < 0 )
    {
      v24 = 541LL;
      goto LABEL_28;
    }
  }
  v54 = 0LL;
  v7 = Microsoft::WRL::ComPtr<ICustomDestinationList>::As<IInternalCustomDestinationList>(&v48, &v54);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x221,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7,
      ppv);
    goto LABEL_24;
  }
  v57 = 0LL;
  v9 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[32])v8);
  v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>>(
          *v9,
          &v57);
  v3 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x224,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v10,
      ppv);
    goto LABEL_23;
  }
  v56 = 0LL;
  v11 = Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>::As<Windows::Internal::Shell::JumpView::IJumpListSerializationStatics>(
          &v57,
          &v56);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11,
      ppv);
    goto LABEL_22;
  }
  v47 = 0LL;
  v12 = v56;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  v13 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, qword_180788168, &v47);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22A,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v13,
      ppv);
    goto LABEL_21;
  }
  v53 = 0LL;
  v14 = v47;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v53);
  v3 = v15;
  if ( v15 < 0 )
  {
    v25 = 557LL;
    goto LABEL_68;
  }
  v16 = 2;
  v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v54 + 48LL))(v54, &v50);
  v3 = v15;
  if ( v15 < 0 )
  {
    v25 = 562LL;
    goto LABEL_68;
  }
  v17 = 0;
  if ( !v50 )
  {
LABEL_11:
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v47 + 64LL))(v47, v16);
    v3 = v15;
    if ( v15 >= 0 )
    {
      v52 = 0LL;
      v18 = v48;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v52);
      v19 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL))(
              v18,
              v60,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v52);
      v3 = v19;
      if ( v19 < 0 )
      {
        v34 = 617LL;
      }
      else
      {
        v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v52 + 24LL))(v52, &v51);
        v3 = v19;
        if ( v19 >= 0 )
        {
          v20 = 0;
          if ( v51 )
          {
            while ( 1 )
            {
              v44 = 0LL;
              v35 = v52;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v44);
              v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v35 + 32LL))(
                      v35,
                      v20,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      &v44);
              v3 = v36;
              if ( v36 < 0 )
                break;
              v45 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
              if ( Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(
                     v37,
                     v44,
                     &v45) >= 0 )
              {
                v46 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                v38 = v45;
                v39 = (**(__int64 (__fastcall ***)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, struct IUnknown **))v45)(
                        v45,
                        &GUID_64384f1c_d1b5_43eb_a2b3_2befbde9a7a2,
                        &v46);
                v3 = v39;
                if ( v39 < 0 )
                {
                  v41 = 631LL;
                  goto LABEL_83;
                }
                LOBYTE(v40) = 1;
                v39 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v46->__vftable[2].QueryInterface)(v46, v40);
                v3 = v39;
                if ( v39 < 0 )
                {
                  v41 = 633LL;
                  goto LABEL_83;
                }
                v39 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v53 + 104LL))(
                        v53,
                        v38);
                v3 = v39;
                if ( v39 < 0 )
                {
                  v41 = 635LL;
LABEL_83:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v41,
                    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                    (const char *)(unsigned int)v39,
                    ppv);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                  goto LABEL_85;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v44);
              if ( ++v20 >= v51 )
                goto LABEL_15;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x271,
              (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
              (const char *)(unsigned int)v36,
              ppv);
LABEL_85:
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v44);
            goto LABEL_19;
          }
LABEL_15:
          v55 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
          v21 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v47)(
                  v47,
                  &GUID_fa29c8a5_125f_4162_806b_3a7ffdb40eed,
                  &v55);
          v3 = v21;
          if ( v21 < 0 )
          {
            v42 = 641LL;
          }
          else
          {
            v22 = v55;
            WindowsDeleteString(*((HSTRING *)this + 10));
            *((_QWORD *)this + 10) = 0LL;
            v21 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 48LL))(v22, (char *)this + 80);
            v3 = v21;
            if ( v21 >= 0 )
            {
              v3 = 0;
LABEL_18:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
LABEL_19:
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v52);
              goto LABEL_20;
            }
            v42 = 642LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v42,
            (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v21,
            ppv);
          goto LABEL_18;
        }
        v34 = 621LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v19,
        ppv);
      goto LABEL_19;
    }
    v25 = 613LL;
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15,
      ppv);
    goto LABEL_20;
  }
  while ( 1 )
  {
    string = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HSTRING *))(*(_QWORD *)v54 + 56LL))(
            v54,
            v17,
            1LL,
            &string);
    v3 = v15;
    if ( v15 < 0 )
    {
      v25 = 566LL;
      goto LABEL_68;
    }
    v61[0] = &string;
    wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v58, v61);
    if ( (_DWORD)string == 1 )
    {
      switch ( (_DWORD)v63 )
      {
        case 2:
          v16 = 2;
          break;
        case 1:
          v16 = 1;
          break;
        case 0xFFFFFFFF:
          v16 = 0;
          break;
      }
      goto LABEL_53;
    }
    if ( ((unsigned int)string & 0xFFFFFFFD) == 0 )
      break;
LABEL_53:
    if ( v59 )
    {
      v59 = 0;
      if ( !*(_DWORD *)v58 )
        CoTaskMemFree(*(LPVOID *)(v58 + 8));
    }
    if ( ++v17 >= v50 )
      goto LABEL_11;
  }
  v44 = 0LL;
  v26 = v54;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v44);
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v26 + 72LL))(
          v26,
          v17,
          &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
          &v44);
  v3 = v27;
  if ( v27 < 0 )
  {
    v33 = 595LL;
    goto LABEL_62;
  }
  v27 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *))v44->__vftable[1].QueryInterface)(v44, &v49);
  v3 = v27;
  if ( v27 < 0 )
  {
    v33 = 598LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v27,
      ppv);
    goto LABEL_63;
  }
  v28 = 0;
  if ( !v49 )
  {
LABEL_52:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v44);
    goto LABEL_53;
  }
  while ( 1 )
  {
    v46 = 0LL;
    v29 = v44;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v46);
    v30 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, struct IUnknown **))v29->__vftable[1].AddRef)(
            v29,
            v28,
            &GUID_00000000_0000_0000_c000_000000000046,
            &v46);
    v3 = v30;
    if ( v30 < 0 )
      break;
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    if ( Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(v31, v46, &v45) >= 0 )
    {
      v32 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v53 + 104LL))(
              v53,
              v45);
      v3 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25F,
          (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v32,
          ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        goto LABEL_59;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v46);
    if ( ++v28 >= v49 )
      goto LABEL_52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25A,
    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v30,
    ppv);
LABEL_59:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v46);
LABEL_63:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v44);
  if ( v59 )
  {
    v59 = 0;
    if ( !*(_DWORD *)v58 )
      CoTaskMemFree(*(LPVOID *)(v58 + 8));
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  return v3;
}
