/*
 * XREFs of ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18056A570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003ED50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x18025CE70 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 *     ??1UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18056A1D4 (--1UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ @ 0x18056AA8C (-StartActivity@UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall UserPinnedTileManager::DeletePinnedItem(UserPinnedTileManager *this, struct ITileInfo *a2)
{
  int ShellProperty; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  LPVOID v6; // rbx
  int v7; // eax
  HRESULT Error; // eax
  __int64 v9; // rdx
  const char *v10; // r9
  LPITEMIDLIST v11; // rcx
  _BYTE v13[80]; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp-80h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-70h] BYREF
  PWSTR v17; // [rsp+98h] [rbp-68h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  volatile signed __int32 *v20[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"UPTM_DeleteUserPinnedTileShortcut");
  v20[0] = (volatile signed __int32 *)&AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut::`vftable';
  AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut::StartActivity((AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut *)v20);
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v13,
    a2);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v13, 6u, &v17);
  v4 = ShellProperty;
  if ( ShellProperty >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           1u,
           &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
           &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_18:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_19;
    }
    punk = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v7 = (*(__int64 (__fastcall **)(LPVOID, PWSTR, IUnknown **))(*(_QWORD *)v6 + 128LL))(v6, v17, &punk);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x131,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_17:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      goto LABEL_18;
    }
    ppidl = 0LL;
    Error = SHGetIDListFromObject(punk, &ppidl);
    v4 = Error;
    if ( Error >= 0 )
    {
      if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2)
        || (Error = ResultFromKnownLastError(), v4 = Error, Error >= 0) )
      {
        if ( !DeleteFileW(pszPath) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x136,
            (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
            v10);
        wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v20,
          0);
        v4 = 0;
        goto LABEL_16;
      }
      v9 = 309LL;
    }
    else
    {
      v9 = 307LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
      (const char *)(unsigned int)Error);
LABEL_16:
    v11 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v11);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12D,
    (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
    (const char *)(unsigned int)ShellProperty);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v13);
  AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut::~UPTM_DeleteUserPinnedTileShortcut(v20);
  return v4;
}
