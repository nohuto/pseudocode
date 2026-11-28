/*
 * XREFs of ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801841D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180039258 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18003954C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x180182800 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ @ 0x180565BF0 (--1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ @ 0x180566120 (-StartActivity@GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?_GetDisplayStringForVerb@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@PEAGH@Z @ 0x1805669A0 (-_GetDisplayStringForVerb@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@M.c)
 *     ?_GetTileFromShellItem@StartPinUnpinContextMenu@@AEAAJAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@AEAV?$ComPtr@UITileInfo@@@34@@Z @ 0x180566A98 (-_GetTileFromShellItem@StartPinUnpinContextMenu@@AEAAJAEBV-$ComPtr@UIShellItem@@@WRL@Microsoft@@.c)
 *     ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x180566BC4 (-_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@Mi.c)
 *     ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180566D24 (-_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::QueryContextMenu(
        StartPinUnpinContextMenu *this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        __int16 a6)
{
  int v11; // eax
  __int64 v12; // rcx
  int VerbForItem; // ebx
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  HRESULT Instance; // eax
  LPVOID v22; // rbx
  int v23; // eax
  int DisplayStringForVerb; // eax
  _BYTE v25[80]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v26[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h] BYREF
  __int64 v28[2]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID ppv[2]; // [rsp+A0h] [rbp-60h] BYREF
  GUID v30; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-40h]
  _BYTE v32[8]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v33[3]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v34[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR NewItem[128]; // [rsp+230h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  if ( LauncherPolicy::IsLauncherCustomizationDisabled(this) || (a6 & 0x801) != 0 )
    return 0LL;
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"GetStartPinContextMenuCommand");
  v34[0] = (__int64)&AppResolverTelemetry::GetStartPinContextMenuCommand::`vftable';
  AppResolverTelemetry::GetStartPinContextMenuCommand::StartActivity((AppResolverTelemetry::GetStartPinContextMenuCommand *)v34);
  v27 = 0LL;
  v11 = StartPinUnpinContextMenu::_RetrieveShellItemForMenu(this, &v27);
  VerbForItem = v11;
  if ( v11 >= 0 )
  {
    v28[0] = 0LL;
    if ( (int)StartPinUnpinContextMenu::_GetTileFromShellItem(v12, &v27, v28) >= 0 )
    {
      *(GUID *)ppv = GUID_NULL;
      v14 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v28[0] + 32LL))(v28[0], ppv);
      VerbForItem = v14;
      if ( v14 < 0 )
      {
        v16 = (unsigned int)v14;
        v17 = 99LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)v16);
        goto LABEL_31;
      }
      v30 = *(GUID *)ppv;
      VerbForItem = StartPinUnpinContextMenu::_GetVerbForItem(v15, &v30, (char *)this + 56);
      if ( VerbForItem < 0 )
      {
LABEL_31:
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v28);
        goto LABEL_32;
      }
      if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7), v33) >= 0 )
      {
        v19 = v33[0] - c_VerbIdStartPin;
        if ( v33[0] == c_VerbIdStartPin )
          v19 = v33[1] - 0x60B7883C005201BBLL;
        if ( !v19 )
        {
          TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
            v28);
          if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v25, 3u, v26) >= 0 )
          {
            if ( v26[0] )
              *((_BYTE *)this + 64) = 1;
          }
          TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v25);
        }
      }
LABEL_27:
      DisplayStringForVerb = StartPinUnpinContextMenu::_GetDisplayStringForVerb(this, v18, NewItem);
      VerbForItem = DisplayStringForVerb;
      if ( DisplayStringForVerb < 0 )
      {
        v16 = (unsigned int)DisplayStringForVerb;
        v17 = 138LL;
        goto LABEL_30;
      }
      InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + 1), NewItem);
      wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v34, 0);
      VerbForItem = 2;
      goto LABEL_31;
    }
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v27 + 48LL))(v27, 0x20000000LL, v32) )
    {
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                   ppv);
      VerbForItem = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7B,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)(unsigned int)Instance);
LABEL_23:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
        goto LABEL_31;
      }
      v30 = (GUID)0LL;
      v31 = 0LL;
      v22 = ppv[0];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      *(_QWORD *)v30.Data4 = -1LL;
      v31 = -1LL;
      v23 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *))(*(_QWORD *)v22 + 120LL))(v22, v27, &v30);
      VerbForItem = -2147217657;
      if ( v23 == -2147217657 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        goto LABEL_23;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    }
    v30 = GUID_NULL;
    VerbForItem = StartPinUnpinContextMenu::_GetVerbForItem(v20, &v30, (char *)this + 56);
    if ( VerbForItem < 0 )
      goto LABEL_31;
    *((_BYTE *)this + 64) = 1;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C,
    (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
    (const char *)(unsigned int)v11);
LABEL_32:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  AppResolverTelemetry::GetStartPinContextMenuCommand::~GetStartPinContextMenuCommand((AppResolverTelemetry::GetStartPinContextMenuCommand *)v34);
  return (unsigned int)VerbForItem;
}
