/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1803E0204
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x1803E0BC4 (-CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x1803E13F8 (-FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18058FE40 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
        HSTRING *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int CallerProcessImageName; // eax
  __int64 v9; // rdx
  LPVOID v10; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v12; // rbx
  PCWSTR v13; // rax
  unsigned int *v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  PCWSTR v18; // rax
  const unsigned __int16 *v19; // rdi
  Windows::Internal::Shell::JumpView *v20; // rbx
  const unsigned __int16 *v21; // rax
  unsigned __int16 **v22; // r9
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rbx
  PCWSTR v28; // rax
  const unsigned __int16 *v29; // rdi
  Windows::Internal::Shell::JumpView *v30; // rbx
  const unsigned __int16 *v31; // rax
  unsigned __int16 **v32; // r9
  int v33; // eax
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rdx
  LPVOID v37; // rbx
  PCWSTR v38; // rax
  __int64 v39; // rbx
  PCWSTR v40; // rax
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rbx
  PCWSTR v44; // rax
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rbx
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rbx
  PCWSTR v51; // rax
  HSTRING v53; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v56; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING v57; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v59; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+70h] [rbp-98h] BYREF
  PCWSTR v61; // [rsp+78h] [rbp-90h]
  __int64 v62; // [rsp+88h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v64[2]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR ExeName[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v64[1] = (LPVOID)-2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v54 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    CallerProcessImageName = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                               ppv,
                               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                               &v54);
    v7 = CallerProcessImageName;
    if ( CallerProcessImageName < 0 )
    {
      v9 = 157LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)CallerProcessImageName);
LABEL_68:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      goto LABEL_69;
    }
    if ( *((_BYTE *)this + 56) )
    {
      v10 = ppv;
      StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0LL);
      CallerProcessImageName = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v10 + 160LL))(
                                 v10,
                                 StringRawBuffer);
      v7 = CallerProcessImageName;
      if ( CallerProcessImageName < 0 )
      {
        v9 = 162LL;
        goto LABEL_14;
      }
      v12 = v54;
      v13 = WindowsGetStringRawBuffer(this[8], 0LL);
      LOWORD(v60) = 31;
      v61 = v13;
      CallerProcessImageName = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v12 + 48LL))(
                                 v12,
                                 &PKEY_AppUserModel_ID,
                                 &v60);
      v7 = CallerProcessImageName;
      if ( CallerProcessImageName < 0 )
      {
        v9 = 163LL;
        goto LABEL_14;
      }
    }
    else
    {
      memset_0(ExeName, 0, 0x208uLL);
      LODWORD(v53) = 260;
      CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(ExeName, (PDWORD)&v53, v14);
      v7 = CallerProcessImageName;
      if ( CallerProcessImageName < 0 )
      {
        v9 = 169LL;
        goto LABEL_14;
      }
      CallerProcessImageName = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 160LL))(ppv, ExeName);
      v7 = CallerProcessImageName;
      if ( CallerProcessImageName < 0 )
      {
        v9 = 170LL;
        goto LABEL_14;
      }
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v15 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 88LL))(
            a2,
            &string);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 175LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v15);
LABEL_67:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_68;
    }
    v17 = v54;
    v18 = WindowsGetStringRawBuffer(string, 0LL);
    LOWORD(v60) = 31;
    v61 = v18;
    v15 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v17 + 48LL))(
            v17,
            &PKEY_AppUserModel_DestListProvidedTitle,
            &v60);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 176LL;
      goto LABEL_19;
    }
    v64[0] = 0LL;
    v19 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
    v20 = (Windows::Internal::Shell::JumpView *)WindowsGetStringRawBuffer(string, 0LL);
    v21 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v64);
    v23 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(v20, v19, v21, v22);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 179LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_65;
    }
    LOWORD(v60) = 8;
    v61 = (PCWSTR)v64[0];
    v23 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v54 + 48LL))(
            v54,
            &PKEY_Title,
            &v60);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 181LL;
      goto LABEL_24;
    }
    v57 = 0LL;
    WindowsDeleteString(0LL);
    v57 = 0LL;
    v25 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL))(
            a2,
            &v57);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 185LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v25);
LABEL_64:
      WindowsDeleteString(v57);
      v57 = 0LL;
LABEL_65:
      if ( v64[0] )
        CoTaskMemFree(v64[0]);
      goto LABEL_67;
    }
    v27 = v54;
    v28 = WindowsGetStringRawBuffer(v57, 0LL);
    LOWORD(v60) = 31;
    v61 = v28;
    v25 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v27 + 48LL))(
            v27,
            &PKEY_AppUserModel_DestListProvidedDescription,
            &v60);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 186LL;
      goto LABEL_29;
    }
    pv = 0LL;
    v29 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
    v30 = (Windows::Internal::Shell::JumpView *)WindowsGetStringRawBuffer(v57, 0LL);
    v31 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    v33 = Windows::Internal::Shell::JumpView::FormatMrtResourceString(v30, v29, v31, v32);
    v7 = v33;
    if ( v33 < 0 )
    {
      v34 = 189LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v33);
      goto LABEL_62;
    }
    v33 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 56LL))(ppv, pv);
    v7 = v33;
    if ( v33 < 0 )
    {
      v34 = 191LL;
      goto LABEL_34;
    }
    v56 = 0LL;
    WindowsDeleteString(0LL);
    v56 = 0LL;
    v35 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
            a2,
            &v56);
    v7 = v35;
    if ( v35 < 0 )
    {
      v36 = 195LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v35);
LABEL_61:
      WindowsDeleteString(v56);
      v56 = 0LL;
LABEL_62:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_64;
    }
    v37 = ppv;
    v38 = WindowsGetStringRawBuffer(v56, 0LL);
    v35 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v37 + 88LL))(v37, v38);
    v7 = v35;
    if ( v35 < 0 )
    {
      v36 = 196LL;
      goto LABEL_41;
    }
    v39 = v54;
    v40 = WindowsGetStringRawBuffer(v56, 0LL);
    LOWORD(v60) = 31;
    v61 = v40;
    v35 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v39 + 48LL))(
            v39,
            &PKEY_AppUserModel_ActivationContext,
            &v60);
    v7 = v35;
    if ( v35 < 0 )
    {
      v36 = 197LL;
      goto LABEL_41;
    }
    v59 = 0LL;
    WindowsDeleteString(0LL);
    v59 = 0LL;
    v41 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL))(
            a2,
            &v59);
    v7 = v41;
    if ( v41 < 0 )
    {
      v42 = 201LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v42,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v41);
LABEL_60:
      WindowsDeleteString(v59);
      v59 = 0LL;
      goto LABEL_61;
    }
    v43 = v54;
    v44 = WindowsGetStringRawBuffer(v59, 0LL);
    LOWORD(v60) = 31;
    v61 = v44;
    v41 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v43 + 48LL))(
            v43,
            &PKEY_AppUserModel_DestListProvidedGroupName,
            &v60);
    v7 = v41;
    if ( v41 < 0 )
    {
      v42 = 202LL;
      goto LABEL_46;
    }
    v62 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    v45 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL))(
            a2,
            &v62);
    v7 = v45;
    if ( v45 < 0 )
    {
      v46 = 206LL;
LABEL_58:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v46,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v45);
      goto LABEL_59;
    }
    if ( v62 )
    {
      v53 = 0LL;
      v47 = v62;
      WindowsDeleteString(0LL);
      v53 = 0LL;
      v48 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v47 + 128LL))(v47, &v53);
      v7 = v48;
      if ( v48 < 0 )
      {
        v49 = 211LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v49,
          (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v48);
        WindowsDeleteString(v53);
        v53 = 0LL;
        goto LABEL_59;
      }
      v50 = v54;
      v51 = WindowsGetStringRawBuffer(v53, 0LL);
      LOWORD(v60) = 31;
      v61 = v51;
      v48 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v50 + 48LL))(
              v50,
              &PKEY_AppUserModel_DestListLogoUri,
              &v60);
      v7 = v48;
      if ( v48 < 0 )
      {
        v49 = 212LL;
        goto LABEL_54;
      }
      WindowsDeleteString(v53);
      v53 = 0LL;
    }
    v45 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))ppv)(
            ppv,
            &GUID_000214f9_0000_0000_c000_000000000046,
            a3);
    v7 = v45;
    if ( v45 < 0 )
    {
      v46 = 215LL;
      goto LABEL_58;
    }
LABEL_59:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    goto LABEL_60;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9A,
    (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v6);
LABEL_69:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v7;
}
