/*
 * XREFs of ?GetApplicationUserModelIdFromLinkFile@Discover@PenWorkspace@@YAJQEAUHSTRING__@@PEAPEAU3@@Z @ 0x1803729B4
 * Callers:
 *     ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z @ 0x1803703D4 (-LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801D5E14 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x1804C7E14 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PenWorkspace::Discover::GetApplicationUserModelIdFromLinkFile(
        HSTRING__ *const linkFilePath,
        HSTRING__ **applicationUserModelId)
{
  HRESULT IsShellExperience; // eax
  unsigned int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  HRESULT Error; // eax
  int v8; // eax
  int Instance; // eax
  IShellItem *ptr; // rbx
  __int64 v11; // rdi
  HRESULT v12; // eax
  HRESULT String; // eax
  HRESULT v14; // r9d
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+38h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > aumid; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h]
  wchar_t expandedPath[260]; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+2A0h] [rbp+198h]

  *(_QWORD *)expandedPath = -2LL;
  *applicationUserModelId = 0LL;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience();
  v5 = IsShellExperience;
  if ( IsShellExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x29u,
      "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
      IsShellExperience);
    return v5;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(linkFilePath, 0LL);
  if ( ExpandEnvironmentStringsW(StringRawBuffer, &expandedPath[4], 0x104u) )
  {
    aumid._pszStringData = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&aumid);
    v8 = SHCreateItemFromParsingName(
           &expandedPath[4],
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&aumid._pszStringData);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x30u,
        "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
        v8);
LABEL_20:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&aumid);
      return v5;
    }
    shellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItem);
    Instance = CoCreateInstance(
                 &GUID_660b90c8_73a9_4b58_8cae_355b7f55341b,
                 0LL,
                 3u,
                 &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                 (LPVOID *)&shellItem.ptr_);
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x34u,
        "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
        Instance);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItem);
      goto LABEL_20;
    }
    aumid._cchStringData = 0LL;
    aumid._cchStringDataCapacity = 0LL;
    v19 = 0LL;
    ptr = shellItem.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData);
    v11 = -1LL;
    aumid._cchStringDataCapacity = -1LL;
    v19 = -1LL;
    v12 = ((__int64 (__fastcall *)(IShellItem *, wchar_t *, unsigned __int64 *))ptr->__vftable[1].Compare)(
            ptr,
            aumid._pszStringData,
            &aumid._cchStringData);
    v5 = v12;
    if ( v12 >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData) )
      {
        do
          ++v11;
        while ( *(_WORD *)(aumid._cchStringData + 2 * v11) );
        String = WindowsCreateString((PCNZWCH)aumid._cchStringData, v11, applicationUserModelId);
        v5 = String;
        if ( String >= 0 )
          goto LABEL_18;
        v14 = String;
        v15 = 59;
      }
      else
      {
        v5 = -2147024894;
        v14 = -2147024894;
        v15 = 66;
      }
      wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp", v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x36u,
        "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
        v12);
    }
LABEL_18:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData);
    goto LABEL_19;
  }
  Error = ResultFromKnownLastError();
  v5 = Error;
  if ( Error < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x2Cu, "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp", Error);
  return v5;
}
