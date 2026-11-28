/*
 * XREFs of ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18017FDC8
 * Callers:
 *     ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180180394 (-CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEA.c)
 *     _lambda_2451d40bfeeb294434726b98cbb7ed6c_::operator() @ 0x1805722C4 (_lambda_2451d40bfeeb294434726b98cbb7ed6c_--operator().c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x180574BB0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z.c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180575154 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x180038FFC (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z @ 0x180039308 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18003939C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017F5E4 (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x1801816D8 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 *     s_GetStringForColor @ 0x180181E30 (s_GetStringForColor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805647CC (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@@@Z @ 0x180564E8C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@.c)
 *     ??$TAR_DiscoveredUserPinnedShortcut@AEA_N@AppResolverTelemetry@@SAXAEA_N@Z @ 0x1805715CC (--$TAR_DiscoveredUserPinnedShortcut@AEA_N@AppResolverTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
        TileDataLayerAppResolverReconciler *this,
        struct TileDataLayerItemWrappers::TDLTileInfoHelper *a2,
        struct IShortcutInfo *a3,
        struct IAppResolverDataLayerManager *a4)
{
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  const WCHAR *v11; // rbx
  int v12; // eax
  LPWSTR ExtensionW; // rbx
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rcx
  const unsigned __int16 *v20; // rax
  int v21; // eax
  __int64 *v22; // rbx
  __int64 v23; // rax
  unsigned int v24; // eax
  int StringForColor; // eax
  __int64 *v26; // rbx
  __int64 v27; // rax
  unsigned int v28; // eax
  char v29; // al
  const unsigned __int16 *v30; // r8
  __int64 v31; // rax
  __int16 v32; // ax
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // rdi
  int v34; // eax
  __int64 v35; // rbx
  __int64 v36; // rsi
  __int64 v37; // rax
  int v38; // eax
  __int64 v40; // rdx
  unsigned __int64 v41; // r9
  int v42; // eax
  __int64 v43; // rdi
  __int64 v44; // rbx
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rdx
  const unsigned __int16 *v48; // rax
  const unsigned __int16 *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rdx
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-69h] BYREF
  bool v53[8]; // [rsp+30h] [rbp-59h] BYREF
  __int64 *v54; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 *v55; // [rsp+40h] [rbp-49h] BYREF
  __int64 v56; // [rsp+48h] [rbp-41h]
  __int64 v57; // [rsp+50h] [rbp-39h]
  __int64 *v58; // [rsp+58h] [rbp-31h] BYREF
  __int64 v59; // [rsp+60h] [rbp-29h] BYREF
  __int64 v60[2]; // [rsp+68h] [rbp-21h] BYREF
  wchar_t Buffer[24]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v7 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
  v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 6LL, v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v40 = 1694LL;
LABEL_54:
    v41 = (unsigned int)v8;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v40,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v41);
    return v9;
  }
  v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)a2, 3u, 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v40 = 1695LL;
    goto LABEL_54;
  }
  v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)a2, 1u, 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v40 = 1696LL;
    goto LABEL_54;
  }
  v10 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 64LL))(a3);
  v11 = (const WCHAR *)v10;
  if ( v10 )
  {
    v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 0LL, v10);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A5,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v12);
    if ( (*(unsigned __int8 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 128LL))(a3) )
    {
      v42 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 1LL, L"folder");
      if ( v42 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6A9,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v42);
    }
    else
    {
      ExtensionW = PathFindExtensionW(v11);
      if ( ExtensionW )
      {
        v55 = 0LL;
        v56 = 0LL;
        v57 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
        v56 = -1LL;
        v57 = -1LL;
        if ( (int)GetDefaultKindsForExtension(ExtensionW, &v55) >= 0 )
        {
          if ( v55 )
          {
            if ( *v55 )
            {
              v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 1LL, v55);
              if ( v14 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x6B3,
                  (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                  (const char *)(unsigned int)v14);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
      }
    }
  }
  v15 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 40LL))(a3);
  if ( v15 )
  {
    v16 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 3LL, v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6BC,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v16);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 104LL))(a3) )
  {
    if ( a4 )
    {
      v43 = *(_QWORD *)a4;
      v44 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 40LL))(a3);
      v45 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 24LL))(a3);
      v53[0] = (*(int (__fastcall **)(struct IAppResolverDataLayerManager *, __int64, __int64))(v43 + 40))(a4, v45, v44) >= 0;
      AppResolverTelemetry::TAR_DiscoveredUserPinnedShortcut<bool &>(v53);
      if ( v53[0] )
      {
        v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)a2, 3u, 1);
        v9 = v8;
        if ( v8 < 0 )
        {
          v40 = 1734LL;
          goto LABEL_54;
        }
      }
    }
  }
  v17 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 56LL))(a3);
  if ( v17 )
  {
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 4LL, v17);
    v9 = v8;
    if ( v8 < 0 )
    {
      v40 = 1741LL;
      goto LABEL_54;
    }
  }
  else
  {
    v46 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(a2, L"AppResolver_SuiteName");
    v9 = v46;
    if ( v46 >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB2,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v46);
    if ( (v9 & 0x80000000) != 0 )
    {
      v41 = v9;
      v40 = 1745LL;
      goto LABEL_55;
    }
  }
  v18 = (_QWORD *)(*(__int64 (__fastcall **)(struct IShortcutInfo *, _FILETIME *))(*(_QWORD *)a3 + 136LL))(
                    a3,
                    SystemTimeAsFileTime);
  v19 = *v18 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *v18 == *(_QWORD *)&GUID_NULL.Data1 )
    v19 = v18[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( v19 )
  {
    *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)(*(__int64 (__fastcall **)(struct IShortcutInfo *, __int64 *))(*(_QWORD *)a3 + 136LL))(
                                                                     a3,
                                                                     v60);
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 1LL, SystemTimeAsFileTime);
    v9 = v8;
    if ( v8 < 0 )
    {
      v40 = 1750LL;
      goto LABEL_54;
    }
  }
  v20 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 48LL))(a3);
  v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0xF00BBu, v20);
  v9 = v8;
  if ( v8 < 0 )
  {
    v40 = 1753LL;
    goto LABEL_54;
  }
  v54 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
  v21 = (*(__int64 (__fastcall **)(struct IShortcutInfo *, __int64 **))(*(_QWORD *)a3 + 152LL))(a3, &v54);
  v9 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6DB,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_49;
  }
  v22 = v54;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
  v23 = *v22;
  v56 = -1LL;
  v57 = -1LL;
  v24 = (*(__int64 (__fastcall **)(__int64 *))(v23 + 48))(v22);
  StringForColor = s_GetStringForColor(v24, 0LL, 2LL, &v55);
  v9 = StringForColor;
  if ( StringForColor < 0 )
  {
    v47 = 1757LL;
    goto LABEL_85;
  }
  StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0xF003Au, v55);
  v9 = StringForColor;
  if ( StringForColor < 0 )
  {
    v47 = 1758LL;
    goto LABEL_85;
  }
  v26 = v54;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
  v27 = *v26;
  v56 = -1LL;
  v57 = -1LL;
  v28 = (*(__int64 (__fastcall **)(__int64 *))(v27 + 56))(v26);
  StringForColor = s_GetStringForColor(v28, 0LL, 1LL, &v55);
  v9 = StringForColor;
  if ( StringForColor < 0 )
  {
    v47 = 1759LL;
    goto LABEL_85;
  }
  StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0xF0056u, v55);
  v9 = StringForColor;
  if ( StringForColor < 0 )
  {
    v47 = 1760LL;
    goto LABEL_85;
  }
  if ( (*(__int64 (__fastcall **)(__int64 *))(*v54 + 32))(v54) )
  {
    v48 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64 *))(*v54 + 32))(v54);
    StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x20F0001u, v48);
    v9 = StringForColor;
    if ( StringForColor < 0 )
    {
      v47 = 1763LL;
      goto LABEL_85;
    }
  }
  else
  {
    StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x20F0001u, &pszPath);
    v9 = StringForColor;
    if ( StringForColor < 0 )
    {
      v47 = 1767LL;
      goto LABEL_85;
    }
  }
  if ( !(*(__int64 (__fastcall **)(__int64 *))(*v54 + 40))(v54) )
  {
    StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x10F0001u, &pszPath);
    v9 = StringForColor;
    if ( StringForColor >= 0 )
      goto LABEL_34;
    v47 = 1776LL;
LABEL_85:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)StringForColor);
    goto LABEL_48;
  }
  v49 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64 *))(*v54 + 40))(v54);
  StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x10F0001u, v49);
  v9 = StringForColor;
  if ( StringForColor < 0 )
  {
    v47 = 1772LL;
    goto LABEL_85;
  }
LABEL_34:
  v29 = (*(__int64 (__fastcall **)(__int64 *))(*v54 + 64))(v54);
  v30 = L"true";
  if ( (v29 & 1) == 0 )
    v30 = L"false";
  StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x20F0057u, v30);
  v9 = StringForColor;
  if ( StringForColor < 0 )
  {
    v47 = 1778LL;
    goto LABEL_85;
  }
  v31 = (*(__int64 (__fastcall **)(__int64 *))(*v54 + 24))(v54);
  StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 5LL, v31);
  v9 = StringForColor;
  if ( StringForColor < 0 )
  {
    v47 = 1779LL;
    goto LABEL_85;
  }
  v32 = (*(__int64 (__fastcall **)(__int64 *))(*v54 + 64))(v54);
  StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)a2, 0, (v32 & 0x400) != 0);
  v9 = StringForColor;
  if ( StringForColor < 0 )
  {
    v47 = 1780LL;
    goto LABEL_85;
  }
  v60[0] = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v60);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)a2 + 9);
  v33 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 9);
  v60[0] = (__int64)v33;
  v58 = 0LL;
  v34 = Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>(v60, (__int64 *)&v58);
  v9 = v34;
  if ( v34 < 0 )
  {
    v50 = 1785LL;
LABEL_90:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v50,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_47;
  }
  v35 = (__int64)v58;
  v36 = *v58;
  v37 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 48LL))(a3);
  v34 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v36 + 24))(v35, 983227LL, v37);
  v9 = v34;
  if ( v34 < 0 )
  {
    v50 = 1786LL;
    goto LABEL_90;
  }
  v34 = (*(__int64 (__fastcall **)(__int64 *, __int64, const WCHAR *))(*v58 + 24))(v58, 983228LL, &pszPath);
  v9 = v34;
  if ( v34 < 0 )
  {
    v50 = 1789LL;
    goto LABEL_90;
  }
  memset_0(Buffer, 0, 0x2AuLL);
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  _ui64tow_s(
    SystemTimeAsFileTime[0].dwLowDateTime + (HIDWORD(*(_QWORD *)SystemTimeAsFileTime) << 32),
    Buffer,
    0x15uLL,
    10);
  v34 = (*(__int64 (__fastcall **)(__int64 *, __int64, wchar_t *))(*v58 + 24))(v58, 983283LL, Buffer);
  v9 = v34;
  if ( v34 < 0 )
  {
    v50 = 1793LL;
    goto LABEL_90;
  }
  v59 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
  v38 = (**v33)(v33, &GUID_9a36f71d_38f0_4da3_a83e_2418b08d6a02, &v59);
  v9 = v38;
  if ( v38 < 0 )
  {
    v51 = 1796LL;
LABEL_93:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v51,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v38);
    goto LABEL_46;
  }
  v38 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v59 + 24LL))(v59, 1LL);
  v9 = v38;
  if ( v38 < 0 )
  {
    v51 = 1797LL;
    goto LABEL_93;
  }
  v9 = 0;
LABEL_46:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
LABEL_47:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v58);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v60);
LABEL_48:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
LABEL_49:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
  return v9;
}
