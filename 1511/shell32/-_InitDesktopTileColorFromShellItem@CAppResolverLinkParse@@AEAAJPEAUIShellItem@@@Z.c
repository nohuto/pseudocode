/*
 * XREFs of ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180159C88
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180159320 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CensorAppID @ 0x1800CD804 (CensorAppID.c)
 *     IPropertyStore_GetUInt32 @ 0x1800D6114 (IPropertyStore_GetUInt32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800E250C (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??$ARLinkParse_DesktopTileColorized@AEAJPEBGPEBGAEAW4ColorizationType@AppResolverTelemetry@@AEAK@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG1AEAW4ColorizationType@0@AEAK@Z @ 0x18015A034 (--$ARLinkParse_DesktopTileColorized@AEAJPEBGPEBGAEAW4ColorizationType@AppResolverTelemetry@@AEAK.c)
 *     ?_GetVisualElementProperties@CAppResolverLinkParse@@CAJPEBG0PEAPEAUIPropertyStore@@@Z @ 0x18015A130 (-_GetVisualElementProperties@CAppResolverLinkParse@@CAJPEBG0PEAPEAUIPropertyStore@@@Z.c)
 *     ??0TILE_DATA@@QEAA@XZ @ 0x18015A380 (--0TILE_DATA@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ARLinkParse_ManifestParseFailed@AEAJPEBG@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG@Z @ 0x18059BEB0 (--$ARLinkParse_ManifestParseFailed@AEAJPEBG@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG@Z.c)
 *     ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x1805A2768 (-ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_InitDesktopTileColorFromShellItem(
        CAppResolverLinkParse *this,
        struct IShellItem *a2)
{
  TILE_DATA *v3; // rax
  TILE_DATA *v4; // rax
  char **v5; // rdi
  char v6; // r14
  int v7; // ebx
  int v8; // eax
  int v9; // ebx
  int VisualElementProperties; // eax
  struct IPropertyStore *v11; // rbx
  int v12; // eax
  struct TILE_DATA *v13; // r8
  LPCWSTR *v14; // rcx
  LPWSTR FileNameW; // rax
  __int64 v16; // rax
  ULONG v17; // ecx
  LPCWSTR *v18; // rcx
  LPWSTR v19; // rax
  unsigned int v20; // ebx
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+40h] [rbp-C0h]
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  struct IPropertyStore *v27; // [rsp+58h] [rbp-A8h] BYREF
  LPWSTR v28; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v29; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  void *v33[10]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPath[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  AppResolverTelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v33,
    "ARLinkParse_InitDesktopTileColorFromShellItem");
  v3 = (TILE_DATA *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = TILE_DATA::TILE_DATA(v3);
  else
    v4 = 0LL;
  *((_QWORD *)this + 35) = v4;
  v23 = 0;
  v29 = 0xFFFFFF;
  if ( v4 )
  {
    v5 = (char **)((char *)this + 120);
    v26 = 0;
    v6 = 0;
    if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 15) )
      goto LABEL_27;
    if ( *v5 )
    {
      v7 = StringCchCopyW((char *)pszPath, 260LL, *v5);
    }
    else
    {
      pszPath[0] = 0;
      v7 = -2147023728;
    }
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E3,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v7,
        v22);
    v26 = v7;
    if ( v7 < 0 )
      goto LABEL_27;
    PathRemoveFileSpecW(pszPath);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)(*((_QWORD *)this + 35) + 208LL),
           (__int64)pszPath,
           0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E7,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v8,
        v22);
    v26 = v9;
    if ( v9 < 0 )
      goto LABEL_27;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
    VisualElementProperties = CAppResolverLinkParse::_GetVisualElementProperties(
                                (const unsigned __int16 *)*v5,
                                *(const unsigned __int16 **)(*((_QWORD *)this + 35) + 208LL),
                                &v27);
    v26 = VisualElementProperties;
    if ( VisualElementProperties < 0 )
    {
      if ( VisualElementProperties != -2147024894 )
      {
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 9) )
          FileNameW = CensorAppID(*v14);
        else
          FileNameW = PathFindFileNameW((LPCWSTR)*v5);
        v28 = FileNameW;
        AppResolverTelemetry::ARLinkParse_ManifestParseFailed<long &,unsigned short const *>(&v26, &v28);
      }
    }
    else
    {
      v11 = v27;
      IPropertyStore_GetUInt32((__int64)v27, (__int64)&PKEY_Tile_Flags, (ULONG *)&v28);
      v24 = 19;
      LODWORD(v28) = (unsigned int)v28 | 0x4A0;
      v25 = (int)v28;
      v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v11->lpVtbl->SetValue)(
              v11,
              &PKEY_Tile_Flags,
              &v24);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1F3,
          (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)v12,
          v22);
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v13 = (struct TILE_DATA *)*((_QWORD *)this + 35);
      v31 = -1LL;
      v32 = -1LL;
      v26 = ReadTileDataFromPropertyStore(v11, 0, v13, &v30);
      if ( v26 >= 0 )
      {
        IPropertyStore_GetUInt32((__int64)v11, (__int64)&PKEY_Tile_Background, &v29);
        v23 = 1;
        v6 = 1;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
    if ( !v6 )
    {
LABEL_27:
      v16 = *((_QWORD *)this + 35);
      v17 = v29;
      v26 = 0;
      v23 = 2;
      *(_BYTE *)(v16 + 12) = 1;
      *(_DWORD *)(*((_QWORD *)this + 35) + 16LL) = v17;
      *(_BYTE *)(*((_QWORD *)this + 35) + 4LL) = 1;
      *(_DWORD *)(*((_QWORD *)this + 35) + 8LL) = -1;
      **((_DWORD **)this + 35) = 161;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DA,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)0x8007000ELL,
      v22);
    v26 = -2147024882;
  }
  v28 = PathFindFileNameW(*((LPCWSTR *)this + 15));
  if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 9) )
    v19 = CensorAppID(*v18);
  else
    v19 = L"telemetryNoAppId";
  v27 = (struct IPropertyStore *)v19;
  AppResolverTelemetry::ARLinkParse_DesktopTileColorized<long &,unsigned short const *,unsigned short const *,enum AppResolverTelemetry::ColorizationType &,unsigned long &>(
    (unsigned int)&v26,
    (unsigned int)&v27,
    (unsigned int)&v28,
    (unsigned int)&v23,
    (__int64)&v29);
  v20 = v26;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v33);
  return v20;
}
