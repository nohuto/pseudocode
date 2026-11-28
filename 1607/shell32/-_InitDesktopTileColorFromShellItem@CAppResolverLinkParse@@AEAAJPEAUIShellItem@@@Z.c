/*
 * XREFs of ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180184784
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180184684 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18007CB10 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x180088CB4 (IPropertyStore_GetUInt32.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_GetVisualElementProperties@CAppResolverLinkParse@@CAJPEBG0PEAPEAUIPropertyStore@@@Z @ 0x180184990 (-_GetVisualElementProperties@CAppResolverLinkParse@@CAJPEBG0PEAPEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$ARLinkParse_DesktopTileColorized@AEAJPEBGPEBGAEAW4ColorizationType@AppResolverTelemetry@@AEAK@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG1AEAW4ColorizationType@0@AEAK@Z @ 0x18056BF94 (--$ARLinkParse_DesktopTileColorized@AEAJPEBGPEBGAEAW4ColorizationType@AppResolverTelemetry@@AEAK.c)
 *     ??$ARLinkParse_ManifestParseFailed@AEAJPEBG@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG@Z @ 0x18056C070 (--$ARLinkParse_ManifestParseFailed@AEAJPEBG@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG@Z.c)
 *     ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x18056E014 (-ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_InitDesktopTileColorFromShellItem(
        CAppResolverLinkParse *this,
        struct IShellItem *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  char **v5; // rsi
  char v6; // r14
  int v7; // ebx
  int v8; // eax
  int v9; // ebx
  int VisualElementProperties; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  struct IPropertyStore *v14; // rbx
  struct IPropertyStore v15; // rax
  int v16; // eax
  struct TILE_DATA *v17; // r8
  bool v18; // dl
  const unsigned __int16 *v19; // rdx
  const unsigned __int16 *v20; // rdx
  LPCWSTR *v21; // rcx
  const unsigned __int16 *v22; // rax
  const unsigned __int16 *v23; // rdx
  LPCWSTR *v24; // rcx
  LPWSTR FileNameW; // rax
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  void *v27; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v28; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v29; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v30; // [rsp+50h] [rbp-B0h]
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v32; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v33; // [rsp+68h] [rbp-98h] BYREF
  struct IPropertyStore *v34; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  void *v38[10]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPath[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  AppResolverTelemetry::WatchCurrentThread((__int64)v38, (__int64)"ARLinkParse_InitDesktopTileColorFromShellItem");
  v3 = operator new(0x88uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x88uLL);
    v4[2] = 0LL;
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    v4[9] = 0LL;
    v4[10] = 0LL;
    v4[11] = 0LL;
    v4[12] = 0LL;
    v4[13] = 0LL;
    v4[14] = 0LL;
    v4[15] = 0LL;
    v4[16] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 35) = v4;
  v26 = 0;
  v32 = 0xFFFFFF;
  if ( v4 )
  {
    v5 = (char **)((char *)this + 120);
    v31 = 0;
    v6 = 0;
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 15) )
      goto LABEL_16;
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
        (void *)0x11A,
        (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v7);
    v31 = v7;
    if ( v7 < 0 )
      goto LABEL_16;
    PathRemoveFileSpecW(pszPath);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)(*((_QWORD *)this + 35) + 112LL),
           (__int64)pszPath,
           0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11E,
        (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v8);
    v31 = v9;
    if ( v9 < 0 )
      goto LABEL_16;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    VisualElementProperties = CAppResolverLinkParse::_GetVisualElementProperties(
                                (const unsigned __int16 *)*v5,
                                *(const unsigned __int16 **)(*((_QWORD *)this + 35) + 112LL),
                                &v34);
    v31 = VisualElementProperties;
    if ( VisualElementProperties >= 0 )
    {
      v14 = v34;
      IPropertyStore_GetUInt32((__int64)v34, (__int64)&PKEY_Tile_Flags, &v33);
      v33 |= 0x4A0u;
      v30 = v33;
      v15.lpVtbl = v14->lpVtbl;
      v29 = 19;
      v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v15.lpVtbl->SetValue)(
              v14,
              &PKEY_Tile_Flags,
              &v29);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12A,
          (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)v16);
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      v17 = (struct TILE_DATA *)*((_QWORD *)this + 35);
      v36 = -1LL;
      v37 = -1LL;
      v31 = ReadTileDataFromPropertyStore(v14, v18, v17, &v35);
      if ( v31 >= 0 )
      {
        IPropertyStore_GetUInt32((__int64)v14, (__int64)&PKEY_Tile_Background, &v32);
        v6 = 1;
        v26 = 1;
      }
      v28 = SQM::CensorAppID((LPCWSTR)*v5, v19);
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 9)
          ? SQM::CensorAppID(*v21, v20)
          : L"telemetryNoAppId";
      v27 = (void *)v22;
      AppResolverTelemetry::ARLinkParse_DesktopTileColorized<long &,unsigned short const *,unsigned short const *,enum AppResolverTelemetry::ColorizationType &,unsigned long &>(
        (unsigned int)&v31,
        (unsigned int)&v27,
        (unsigned int)&v28,
        (unsigned int)&v26,
        (__int64)&v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    }
    else if ( VisualElementProperties != -2147024894 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 9) )
        FileNameW = (LPWSTR)SQM::CensorAppID(*v24, v23);
      else
        FileNameW = PathFindFileNameW((LPCWSTR)*v5);
      v27 = FileNameW;
      AppResolverTelemetry::ARLinkParse_ManifestParseFailed<long &,unsigned short const *>(&v31, &v27);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    if ( !v6 )
    {
LABEL_16:
      v11 = *((_QWORD *)this + 35);
      v31 = 0;
      *(_DWORD *)(v11 + 8) = v32;
      *(_DWORD *)(*((_QWORD *)this + 35) + 4LL) = -1;
      **((_DWORD **)this + 35) = 161;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x111,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)0x8007000ELL);
    v31 = -2147024882;
  }
  v12 = v31;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v38);
  return v12;
}
