/*
 * XREFs of ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A43A4
 * Callers:
 *     ?_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z @ 0x1800F4A74 (-_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z.c)
 * Callees:
 *     ?Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z @ 0x18006B52C (-Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z.c)
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4934 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     IsProcessAnExplorer @ 0x1800A6490 (IsProcessAnExplorer.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC4A8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverExclusionFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C7CD8 (-InternalRelease@-$ComPtr@UIAppResolverExclusionFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x1800C7D24 (--$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Mi.c)
 *     _ILIsParent @ 0x18010B230 (_ILIsParent.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x1801120A4 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x180128A5C (--$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x180128AFC (-InternalRelease@-$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::Initialize(CAppResolverCacheManager *this)
{
  struct wil::details::IFailureCallback *v2; // rax
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // r13
  _BYTE *v8; // rsi
  char *v9; // rbp
  _DWORD *v10; // r14
  LPITEMIDLIST *v11; // r12
  int v12; // r9d
  int v13; // eax
  bool v14; // sf
  char v15; // al
  _BYTE *v16; // rbp
  void **v17; // rsi
  int v18; // eax
  unsigned int v19; // edi
  int v21; // [rsp+20h] [rbp-A8h]
  int v22[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v23[16]; // [rsp+40h] [rbp-88h] BYREF
  void *Block; // [rsp+50h] [rbp-78h]
  char v25; // [rsp+58h] [rbp-70h]
  _BYTE v26[24]; // [rsp+60h] [rbp-68h] BYREF
  int v27; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v2 = AppResolverTelemetry::Instance();
  wil::ActivityThreadWatcher::ActivityThreadWatcher((wil::ActivityThreadWatcher *)v23, v2, "ARCM_Initialize");
  Microsoft::WRL::ComPtr<IAppResolverExclusionFilter>::InternalRelease((char *)this + 24);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CAppResolverExclusionFilter,IAppResolverExclusionFilter>((char *)this + 24);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v3,
      v21);
  if ( v4 < 0 )
    goto LABEL_40;
  Microsoft::WRL::ComPtr<IAppResolverEnumFilter>::InternalRelease((char *)this + 16);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CAppEnumFilter,IAppResolverEnumFilter>((char *)this + 16);
  v4 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x86,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v5,
      v21);
  if ( v4 < 0 )
    goto LABEL_40;
  if ( (unsigned int)IsProcessAnExplorer() )
  {
    v6 = CAppResolverNotifyWnd::Initialize((HWND *)this + 79, this);
    v4 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8B,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v6,
        v21);
  }
  if ( v4 < 0 )
    goto LABEL_40;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = 10LL;
  v8 = &unk_18062CFEC;
  v9 = (char *)this + 408;
  v10 = (_DWORD *)((char *)this + 296);
  v11 = (LPITEMIDLIST *)((char *)this + 392);
  do
  {
    SHGetKnownFolderIDList(*(const KNOWNFOLDERID *const *)(v8 - 12), *((_DWORD *)v8 - 1) | 0x4100, 0LL, v11);
    *v10 = 2;
    if ( (*v8 & 2) != 0
      && (v21 = 156, (unsigned int)SHRestrictionLookup(0x400000LL, 0LL, &unk_18060C810, &g_rgRestrictionItemValues))
      || !*((_QWORD *)v9 - 2) )
    {
      *v10 = 3;
    }
    if ( (*v8 & 2) == 0 && (unsigned int)SHWindowsPolicy(&POLID_NoStartMenuSubFolders) )
      *v10 = 3;
    v13 = dword_18070CCB0;
    if ( !dword_18070CCB0 )
    {
      v22[0] = 0;
      dword_18070CCB0 = 1;
      v14 = (int)SHRegGetBOOLWithREGSAM(
                   -2147483646,
                   (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                   (unsigned int)L"DisableImmersiveShortcuts",
                   v12,
                   (__int64)v22) < 0;
      v13 = dword_18070CCB0;
      if ( !v14 )
      {
        if ( !v22[0] )
          v13 = 2;
        dword_18070CCB0 = v13;
      }
    }
    if ( v13 == 1 && *(const GUID **)(v8 - 12) == &FOLDERID_ApplicationShortcuts )
      *v10 = 3;
    if ( (*v8 & 0x40) != 0 )
      *(_DWORD *)v9 |= 2u;
    if ( (*v8 & 0x10) != 0 )
      *(_DWORD *)v9 |= 1u;
    v11 += 3;
    ++v10;
    v9[4] = (*v8 & 1) == 0;
    v9[5] = (*v8 & 0x20) != 0;
    v15 = *v8;
    v8 += 16;
    v9[6] = (v15 & 4) != 0;
    v9 += 24;
    --v7;
  }
  while ( v7 );
  v16 = &unk_18062CFFC;
  v17 = (void **)((char *)this + 416);
  do
  {
    if ( (*v16 & 4) != 0 && ILIsParent(*(v17 - 3), *v17) )
      *(v17 - 2) = *v17;
    v16 += 16;
    v17 += 3;
  }
  while ( (__int64)v16 < (__int64)((_BYTE *)&off_18062D088 + 4) );
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  if ( (unsigned int)IsProcessAnExplorer()
    && (v18 = CAppResolverCacheManager::EnsureTiledataLayerAdapter(this), v19 = v18, v18 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xCE,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v18,
      v21);
  }
  else
  {
LABEL_40:
    v19 = v4;
  }
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  if ( v25 )
    free(Block);
  return v19;
}
