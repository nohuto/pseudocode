/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x180282028
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180281D00 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180032380 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180272838 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18027286C (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QEAPEAUIShellItemArray@@@Z @ 0x180281BBC (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@_ea_180281BBC.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180281FE4 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall LaunchStoreForError(
        int a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        char a4,
        enum PackageOrigin a5,
        unsigned __int64 a6)
{
  int v9; // esi
  char v10; // di
  unsigned __int32 v11; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  HRESULT v17; // eax
  HRESULT v18; // eax
  int v19; // eax
  HRESULT v20; // eax
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rbx
  int v24; // eax
  int v25; // r14d
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rbx
  int v29; // eax
  struct IShellItemArray *v30; // rbx
  int v31; // eax
  void **v32; // rbx
  bool v33; // di
  void *v34; // rcx
  int v35; // eax
  int v36; // eax
  const WCHAR *StringRawBuffer; // rax
  LPVOID v38; // rdi
  CLaunchActivatedEventArgs *v39; // rbx
  int v40; // eax
  char v41[8]; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItemArray *v44; // [rsp+78h] [rbp-88h] BYREF
  __int64 v45; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v46; // [rsp+88h] [rbp-78h] BYREF
  void *v47; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+A0h] [rbp-60h] BYREF
  int v50; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v51; // [rsp+A8h] [rbp-58h] BYREF
  CLaunchActivatedEventArgs *v52; // [rsp+B0h] [rbp-50h] BYREF
  void *v53; // [rsp+B8h] [rbp-48h] BYREF
  int v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-30h] BYREF
  void *v57; // [rsp+D8h] [rbp-28h] BYREF
  int v58; // [rsp+E0h] [rbp-20h]
  void **v59; // [rsp+E8h] [rbp-18h]
  struct IInspectable *v60; // [rsp+F0h] [rbp-10h] BYREF
  PCWSTR pszPath[3]; // [rsp+F8h] [rbp-8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+110h] [rbp+10h] BYREF
  __int64 v63; // [rsp+128h] [rbp+28h]
  HSTRING_HEADER v64; // [rsp+130h] [rbp+30h] BYREF
  __int64 v65; // [rsp+148h] [rbp+48h]
  WCHAR packageFamilyName[72]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v9 = a1;
  v10 = 0;
  if ( a1 == -2147217664 )
    goto LABEL_4;
  if ( a1 == -2147217656 )
  {
    v10 = 1;
LABEL_4:
    v9 = -2147009284;
  }
  packageFamilyNameLength = 65;
  v11 = PackageFamilyNameFromFullName(a2, &packageFamilyNameLength, packageFamilyName);
  if ( v11 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x52,
             (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v11);
  if ( (a4 & 4) != 0 )
  {
    v13 = 3;
  }
  else
  {
    v13 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v13 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v13 = 16;
      }
      else
      {
        v13 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  memset(pszPath, 0, sizeof(pszPath));
  if ( v10 )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (unsigned __int16 **)pszPath,
            L"ms-windows-store://pdp/?PFN=%s",
            packageFamilyName);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 130LL;
      goto LABEL_20;
    }
  }
  else
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (unsigned __int16 **)pszPath,
            L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            packageFamilyName,
            a2,
            a3,
            0,
            v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 126LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_59;
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v17 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v15 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_58;
  }
  v47 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  v18 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v47);
  v15 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_57;
  }
  v44 = (struct IShellItemArray *)v47;
  v52 = 0LL;
  v19 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &v52,
          &v44);
  v15 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_56;
  }
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  v20 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_8a8ac515_10a5_4f40_8900_ec8358afa740, &v46);
  v15 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_55;
  }
  v51 = 0LL;
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v21 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(v63, &v51);
  v15 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_54;
  }
  v22 = v51;
  v45 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  v23 = v63;
  v65 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v64, L"Windows.Protocol", 0x11u, 0x10u);
  v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v22 + 56LL))(v22, v65, v23, &v45);
  v15 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_53;
  }
  v55 = 0LL;
  v56 = 0LL;
  v41[0] = 0;
  while ( 1 )
  {
    v25 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v45 + 56LL))(v45, v41);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v25);
      v15 = v25;
      goto LABEL_53;
    }
    if ( !v41[0] )
      goto LABEL_44;
    v26 = v45;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    v27 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 48LL))(v26, &v43);
    v15 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA6,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v27);
      goto LABEL_51;
    }
    v28 = v43;
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    v29 = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v28 + 128LL))(v28, &v44);
    v15 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v29);
      goto LABEL_49;
    }
    v30 = v44;
    v53 = 0LL;
    v54 = 0;
    v59 = &v53;
    v60 = 0LL;
    v63 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
    v31 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, struct IInspectable **))v30->lpVtbl->GetAttributes)(
            v30,
            v63,
            &v60);
    v32 = v59;
    v63 = 0LL;
    v33 = v31 >= 0;
    RoVariant::RoVariant((RoVariant *)&v57, v60);
    v34 = *v32;
    *v32 = v57;
    v35 = v58;
    v57 = v34;
    v58 = *((_DWORD *)v32 + 2);
    *((_DWORD *)v32 + 2) = v35;
    RoVariant::~RoVariant((RoVariant *)&v57);
    if ( v33 )
      break;
LABEL_42:
    RoVariant::~RoVariant((RoVariant *)&v53);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v45 + 64LL))(v45, v41);
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  v64.Reserved.Reserved1 = v53;
  *(_DWORD *)&v64.Reserved.Reserved2[8] = v54;
  string = 0LL;
  v36 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v64, &string);
  v15 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v36);
    WindowsDeleteString(string);
    string = 0LL;
    RoVariant::~RoVariant((RoVariant *)&v53);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    goto LABEL_53;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_42;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v43 + 48LL))(v43, &v55);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v43 + 64LL))(v43, &v56);
  WindowsDeleteString(string);
  string = 0LL;
  RoVariant::~RoVariant((RoVariant *)&v53);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_44:
  v38 = v46;
  v39 = v52;
  v50 = 0;
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  v40 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64, CLaunchActivatedEventArgs *, int, unsigned __int64, _QWORD, int *))(*(_QWORD *)v38 + 56LL))(
          v38,
          v56,
          v55,
          0LL,
          v63,
          v39,
          0x80000,
          a6,
          0LL,
          &v50);
  v15 = v9;
  if ( v40 >= 0 )
    v15 = 2556504;
LABEL_53:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v52);
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
LABEL_58:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
LABEL_59:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
  return v15;
}
