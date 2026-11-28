/*
 * XREFs of ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180159320
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800E2194 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800E250C (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180115988 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180159C88 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 *     ??0TILE_DATA@@QEAA@XZ @ 0x18015A380 (--0TILE_DATA@@QEAA@XZ.c)
 *     ?_GetThumbnailCacheID@CAppResolverLinkParse@@CAJPEAUIShellItem@@PEA_K@Z @ 0x18015A47C (-_GetThumbnailCacheID@CAppResolverLinkParse@@CAJPEAUIShellItem@@PEA_K@Z.c)
 *     ?_GetSortName@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@PEAPEAG@Z @ 0x18015A568 (-_GetSortName@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Template_zq @ 0x180323060 (Template_zq.c)
 *     ?IsMrtReference@@YA_NPEBG@Z @ 0x18059BF64 (-IsMrtReference@@YA_NPEBG@Z.c)
 *     ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059C07C (-_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z.c)
 *     ?_ResolveMrtStrings@CAppResolverLinkParse@@CAJ_NPEBG1111PEAPEAG222222@Z @ 0x18059C63C (-_ResolveMrtStrings@CAppResolverLinkParse@@CAJ_NPEBG1111PEAPEAG222222@Z.c)
 *     ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x1805A2768 (-ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::InitShortcutDataFromLink(
        CAppResolverLinkParse *this,
        struct IShellLinkW *a2,
        IUnknown *a3)
{
  struct IShellLinkW *v3; // r15
  IUnknown *v5; // rdi
  int inited; // eax
  int v7; // r14d
  struct IShellItem *v8; // rdx
  _WORD *v9; // rdi
  char v10; // r12
  int v11; // eax
  TILE_DATA *v12; // rax
  TILE_DATA *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  const unsigned __int16 *v16; // r13
  struct TILE_DATA *v17; // r8
  int TileDataFromPropertyStore; // eax
  void *v19; // rcx
  LPCWCH v20; // rbx
  __int64 v21; // rcx
  const WCHAR *v22; // r8
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r8
  _WORD *v26; // rax
  __int64 v27; // r8
  const WCHAR *v28; // rcx
  _WORD *v29; // rbx
  _WORD *v30; // r15
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  unsigned __int16 *v34; // r8
  int v35; // eax
  void *v36; // rcx
  LPCWCH v37; // rbx
  _QWORD *v38; // rbx
  unsigned __int16 *v39; // rdi
  void *v40; // rcx
  void *v41; // rcx
  unsigned __int16 *v42; // rbx
  void *v43; // rcx
  unsigned __int16 *v44; // rbx
  _QWORD *v45; // rbx
  unsigned __int16 *v46; // rdi
  void *v47; // rcx
  void *v48; // rcx
  unsigned __int16 *v49; // rbx
  _QWORD *v50; // rbx
  unsigned __int16 *v51; // rdi
  void *v52; // rcx
  int v53; // eax
  struct IPropertyStore *v54; // rcx
  int SortName; // eax
  int ThumbnailCacheID; // eax
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  void *v61[9]; // [rsp+80h] [rbp-80h] BYREF
  struct IPropertyStore *v62; // [rsp+C8h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-28h]
  __int64 v65; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v66; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v67; // [rsp+F0h] [rbp-10h]
  __int64 v68; // [rsp+F8h] [rbp-8h]
  unsigned __int16 *v69; // [rsp+100h] [rbp+0h] BYREF
  __int64 v70; // [rsp+108h] [rbp+8h]
  __int64 v71; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v72; // [rsp+118h] [rbp+18h] BYREF
  __int64 v73; // [rsp+120h] [rbp+20h]
  __int64 v74; // [rsp+128h] [rbp+28h]
  unsigned __int16 *v75; // [rsp+130h] [rbp+30h] BYREF
  __int64 v76; // [rsp+138h] [rbp+38h]
  __int64 v77; // [rsp+140h] [rbp+40h]
  unsigned __int16 *v78; // [rsp+148h] [rbp+48h] BYREF
  __int64 v79; // [rsp+150h] [rbp+50h]
  __int64 v80; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v81; // [rsp+160h] [rbp+60h] BYREF
  __int64 v82; // [rsp+168h] [rbp+68h]
  __int64 v83; // [rsp+170h] [rbp+70h]
  unsigned __int16 *v84; // [rsp+178h] [rbp+78h] BYREF
  __int64 v85; // [rsp+180h] [rbp+80h]
  __int64 v86; // [rsp+188h] [rbp+88h]
  _WORD *v87; // [rsp+190h] [rbp+90h] BYREF
  __int64 v88; // [rsp+198h] [rbp+98h]
  __int64 v89; // [rsp+1A0h] [rbp+A0h]
  _WORD *v90; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v91; // [rsp+1B0h] [rbp+B0h]
  __int64 v92; // [rsp+1B8h] [rbp+B8h]
  _WORD *v93; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v94; // [rsp+1C8h] [rbp+C8h]
  __int64 v95; // [rsp+1D0h] [rbp+D0h]
  _WORD *v96; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v97; // [rsp+1E0h] [rbp+E0h]
  __int64 v98; // [rsp+1E8h] [rbp+E8h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v3 = a2;
  v5 = a3;
  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v61, "ARLinkParse_InitShortcutDataFromLink");
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v61);
  inited = CAppResolverLinkParse::InitTargetInfoFromLink(this, v3, v5, 1);
  v7 = inited;
  if ( inited < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)inited,
      SecuritySet);
  if ( v7 >= 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPropertyStore **))v3->lpVtbl->QueryInterface)(
           v3,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v62) < 0 )
      goto LABEL_94;
    v9 = 0LL;
    v10 = (unsigned __int8)*((_DWORD *)this + 66) >> 7;
    if ( (*((_DWORD *)this + 66) & 4) != 0 || (*((_DWORD *)this + 66) & 0x80u) != 0 )
    {
      v12 = (TILE_DATA *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v12 )
        v13 = TILE_DATA::TILE_DATA(v12);
      else
        v13 = 0LL;
      *((_QWORD *)this + 35) = v13;
      if ( !v13 )
      {
        v7 = -2147024882;
        v14 = 254LL;
        v15 = 2147942414LL;
        goto LABEL_92;
      }
      lpString2 = 0LL;
      v64 = 0LL;
      v16 = 0LL;
      v65 = 0LL;
      v90 = 0LL;
      v91 = 0LL;
      v92 = 0LL;
      v84 = 0LL;
      v85 = 0LL;
      v86 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v17 = (struct TILE_DATA *)*((_QWORD *)this + 35);
      v64 = -1LL;
      v65 = -1LL;
      TileDataFromPropertyStore = ReadTileDataFromPropertyStore(v62, 1, v17, (unsigned __int16 **)&lpString2);
      v7 = TileDataFromPropertyStore;
      if ( TileDataFromPropertyStore < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x105,
          (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)TileDataFromPropertyStore,
          SecuritySet);
      if ( v7 >= 0 )
      {
        if ( IsMrtReference(lpString2) )
        {
          v16 = lpString2;
          v90 = lpString2;
          lpString2 = 0LL;
          v65 = 0LL;
          v64 = 0LL;
          v92 = -1LL;
          v91 = -1LL;
        }
        else if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&lpString2) )
        {
          v19 = *(void **)this;
          v20 = lpString2;
          lpString2 = 0LL;
          v65 = 0LL;
          v64 = 0LL;
          if ( v19 )
            CoTaskMemFree(v19);
          *(_QWORD *)this = v20;
          *((_QWORD *)this + 2) = -1LL;
          *((_QWORD *)this + 1) = -1LL;
        }
        if ( v10 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v84);
          v85 = -1LL;
          v86 = -1LL;
          v7 = CAppResolverLinkParse::_ImportTileDataFromBrowser(this, &v84);
          if ( v7 < 0 )
          {
            *((_DWORD *)this + 66) &= 0xFFFFFF7B;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              v22 = &pvParam;
              if ( *((_QWORD *)this + 9) )
                v22 = (const WCHAR *)*((_QWORD *)this + 9);
              Template_zq(v21, &Shell32_AppResolver_DualModeDisallowed_Info, v22);
            }
            v7 = 0;
          }
        }
        else
        {
          v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)&v84,
                  (_QWORD *)(*((_QWORD *)this + 35) + 256LL));
          v7 = v23;
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x124,
              (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
              (const char *)(unsigned int)v23,
              SecuritySet);
        }
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(*((_QWORD *)this + 35) + 304LL)) )
          *((_DWORD *)this + 66) |= 0x100u;
        if ( (*(_BYTE *)v24 & 2) != 0 )
          *((_DWORD *)this + 66) |= 0x1000u;
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(v24 + 232)) )
        {
          v26 = *(_WORD **)(v25 + 208);
          if ( !v26 || !*v26 )
          {
            *((_DWORD *)this + 66) |= 0x400u;
            if ( *(_DWORD *)(v25 + 20) == 9 )
              *((_DWORD *)this + 66) |= 0x10000u;
          }
        }
        if ( v7 >= 0
          && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v84) )
        {
          v28 = *(const WCHAR **)(v27 + 40);
          v29 = 0LL;
          v94 = 0LL;
          v87 = 0LL;
          v30 = 0LL;
          v95 = 0LL;
          v96 = 0LL;
          v97 = 0LL;
          v98 = 0LL;
          v88 = 0LL;
          v89 = 0LL;
          v93 = 0LL;
          if ( IsMrtReference(v28) )
          {
            v31 = (_QWORD *)*((_QWORD *)this + 35);
            v29 = (_WORD *)v31[5];
            v31[5] = 0LL;
            v31[7] = 0LL;
            v31[6] = 0LL;
            v89 = -1LL;
            v88 = -1LL;
            v87 = v29;
          }
          if ( IsMrtReference(*(LPCWCH *)(*((_QWORD *)this + 35) + 280LL)) )
          {
            v32 = (_QWORD *)*((_QWORD *)this + 35);
            v9 = (_WORD *)v32[35];
            v32[35] = 0LL;
            v32[37] = 0LL;
            v32[36] = 0LL;
            v95 = -1LL;
            v94 = -1LL;
            v93 = v9;
          }
          if ( IsMrtReference(*(LPCWCH *)(*((_QWORD *)this + 35) + 184LL)) )
          {
            v33 = (_QWORD *)*((_QWORD *)this + 35);
            v30 = (_WORD *)v33[23];
            v33[23] = 0LL;
            v33[25] = 0LL;
            v33[24] = 0LL;
            v98 = -1LL;
            v97 = -1LL;
            v96 = v30;
          }
          if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v90)
            || (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v87)
            || (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v93)
            || (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v96) )
          {
            v75 = v34;
            v76 = (__int64)v34;
            v77 = (__int64)v34;
            v69 = v34;
            v70 = (__int64)v34;
            v71 = (__int64)v34;
            v66 = v34;
            v67 = (__int64)v34;
            v68 = (__int64)v34;
            v81 = v34;
            v82 = (__int64)v34;
            v83 = (__int64)v34;
            v72 = v34;
            v73 = (__int64)v34;
            v74 = (__int64)v34;
            v78 = v34;
            v79 = (__int64)v34;
            v80 = (__int64)v34;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v78);
            v79 = -1LL;
            v80 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v66);
            v67 = -1LL;
            v68 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v69);
            v70 = -1LL;
            v71 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v72);
            v73 = -1LL;
            v74 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
            v82 = -1LL;
            v83 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v75);
            v76 = -1LL;
            v77 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            v64 = -1LL;
            v65 = -1LL;
            v35 = CAppResolverLinkParse::_ResolveMrtStrings(
                    v10,
                    v84,
                    v16,
                    v29,
                    v9,
                    v30,
                    (unsigned __int16 **)&lpString2,
                    &v75,
                    &v81,
                    &v72,
                    &v69,
                    &v66,
                    &v78);
            v7 = v35;
            if ( v35 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x15A,
                (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
                (const char *)(unsigned int)v35,
                SecuritySet);
            if ( v7 >= 0 )
            {
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&lpString2) )
              {
                v36 = *(void **)this;
                v37 = lpString2;
                lpString2 = 0LL;
                v65 = 0LL;
                v64 = 0LL;
                if ( v36 )
                  CoTaskMemFree(v36);
                *(_QWORD *)this = v37;
                *((_QWORD *)this + 2) = -1LL;
                *((_QWORD *)this + 1) = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v75) )
              {
                v38 = (_QWORD *)*((_QWORD *)this + 35);
                v39 = v75;
                v75 = 0LL;
                v77 = 0LL;
                v76 = 0LL;
                v40 = (void *)v38[5];
                if ( v40 )
                  CoTaskMemFree(v40);
                v38[5] = v39;
                v38[7] = -1LL;
                v38[6] = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v81) )
              {
                v41 = (void *)*((_QWORD *)this + 3);
                v42 = v81;
                v81 = 0LL;
                v83 = 0LL;
                v82 = 0LL;
                if ( v41 )
                  CoTaskMemFree(v41);
                *((_QWORD *)this + 3) = v42;
                *((_QWORD *)this + 5) = -1LL;
                *((_QWORD *)this + 4) = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v72) )
              {
                v43 = (void *)*((_QWORD *)this + 6);
                v44 = v72;
                v72 = 0LL;
                v74 = 0LL;
                v73 = 0LL;
                if ( v43 )
                  CoTaskMemFree(v43);
                *((_QWORD *)this + 6) = v44;
                *((_QWORD *)this + 8) = -1LL;
                *((_QWORD *)this + 7) = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v69) )
              {
                v45 = (_QWORD *)*((_QWORD *)this + 35);
                v46 = v69;
                v69 = 0LL;
                v71 = 0LL;
                v70 = 0LL;
                v47 = (void *)v45[35];
                if ( v47 )
                  CoTaskMemFree(v47);
                v45[35] = v46;
                v45[37] = -1LL;
                v45[36] = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v66) )
              {
                v48 = (void *)*((_QWORD *)this + 24);
                v49 = v66;
                v66 = 0LL;
                v68 = 0LL;
                v67 = 0LL;
                if ( v48 )
                  CoTaskMemFree(v48);
                *((_QWORD *)this + 24) = v49;
                *((_QWORD *)this + 26) = -1LL;
                *((_QWORD *)this + 25) = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v78) )
              {
                v50 = (_QWORD *)*((_QWORD *)this + 35);
                v51 = v78;
                v78 = 0LL;
                v80 = 0LL;
                v79 = 0LL;
                v52 = (void *)v50[23];
                if ( v52 )
                  CoTaskMemFree(v52);
                v50[23] = v51;
                v50[25] = -1LL;
                v50[24] = -1LL;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v78);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v72);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v66);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v69);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v75);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v96);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v93);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
          v3 = a2;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v84);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    }
    else
    {
      v11 = CAppResolverLinkParse::_InitDesktopTileColorFromShellItem(this, v8);
      v7 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x188,
          (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)v11,
          SecuritySet);
    }
    if ( v7 < 0 )
      goto LABEL_93;
    v53 = *((_DWORD *)this + 66);
    if ( (v53 & 4) != 0 && (v53 & 0x100) == 0 )
      goto LABEL_93;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 192);
    v54 = v62;
    *((_QWORD *)this + 25) = -1LL;
    *((_QWORD *)this + 26) = -1LL;
    SortName = CAppResolverLinkParse::_GetSortName(v54, (unsigned __int16 **)this + 24);
    v7 = SortName;
    if ( SortName >= 0 )
      goto LABEL_93;
    v15 = (unsigned int)SortName;
    v14 = 399LL;
LABEL_92:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)v15,
      SecuritySet);
LABEL_93:
    ((void (__fastcall *)(struct IPropertyStore *))v62->lpVtbl->Release)(v62);
    v5 = a3;
LABEL_94:
    if ( v7 >= 0 )
    {
      ThumbnailCacheID = CAppResolverLinkParse::_GetThumbnailCacheID(
                           (struct IShellItem *)v5,
                           (unsigned __int64 *)this + 34);
      if ( ThumbnailCacheID < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x196,
          (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)ThumbnailCacheID,
          SecuritySet);
      ((void (__fastcall *)(struct IShellLinkW *, char *))v3->lpVtbl->GetHotkey)(v3, (char *)this + 268);
    }
  }
  return (unsigned int)v7;
}
