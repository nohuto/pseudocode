/*
 * XREFs of ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x1805ACDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CensorAppID @ 0x1800CD804 (CensorAppID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E4388 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155480 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x180156A1C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1803D6FB8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18058FBF0 (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18058FF18 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$TAR_DesktopTileUpdated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x1805A9BD8 (--$TAR_DesktopTileUpdated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnAppUpdated(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct IShortcutInfo *a3,
        char a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // r15d
  TileDataLayerAppResolverReconciler *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rax
  __int64 *v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // rax
  const WCHAR *v20; // rax
  const WCHAR *v21; // rax
  LPWSTR v22; // rbx
  const char *v23; // rax
  RTL_SRWLOCK *v25[2]; // [rsp+40h] [rbp-79h] BYREF
  __int128 v26; // [rsp+50h] [rbp-69h] BYREF
  __int64 v27[2]; // [rsp+60h] [rbp-59h] BYREF
  __int128 v28; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v29[80]; // [rsp+80h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v8 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized((TileDataLayerAppResolverReconciler *)((char *)this - 24));
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 631LL;
      goto LABEL_3;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 88, (__int64)v25);
    v27[0] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v27);
    v11 = (*(__int64 (__fastcall **)(char *, const unsigned __int16 *, __int64 *))(*((_QWORD *)this + 1) + 24LL))(
            (char *)this + 8,
            a2,
            v27);
    if ( v11 < 0 )
    {
      v21 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
      v22 = CensorAppID(v21);
      v23 = (const char *)CensorAppID(a2);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        667LL,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v11,
        (int)"Old appID: %ws, New appID: %ws",
        v23,
        v22);
    }
    else
    {
      TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        (TileDataLayerItemWrappers::TDLTileInfoHelper *)v29,
        v27);
      v13 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
              v12,
              (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v29,
              a3,
              0LL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 640LL;
LABEL_22:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v14,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v13);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v29);
LABEL_27:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v27);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v25);
        return v9;
      }
      if ( a4 )
      {
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)v29, 7u, 1u);
        v9 = v13;
        if ( v13 < 0 )
        {
          v14 = 644LL;
          goto LABEL_22;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v29,
                *((struct ITileManager **)this + 13),
                *((struct IVisualElementEnumerator **)this + 12));
        v9 = v13;
        if ( v13 < 0 )
        {
          v14 = 645LL;
          goto LABEL_22;
        }
      }
      else
      {
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v29,
                *((struct ITileManager **)this + 13),
                *((struct IVisualElementEnumerator **)this + 12));
        v9 = v13;
        if ( v13 < 0 )
        {
          v14 = 649LL;
          goto LABEL_22;
        }
      }
      v15 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27[0] + 32LL))(v27[0], &v28);
      if ( v15 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 8) + 56LL))(
                *((_QWORD *)this + 8),
                a2);
        v9 = v13;
        if ( v13 < 0 )
        {
          v14 = 656LL;
          goto LABEL_22;
        }
        v16 = *(_QWORD *)a3;
        v17 = (__int64 *)*((_QWORD *)this + 8);
        v26 = v28;
        v18 = *v17;
        v19 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(v16 + 32))(a3);
        v13 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v18 + 32))(v17, v19, &v26);
        v9 = v13;
        if ( v13 < 0 )
        {
          v14 = 659LL;
          goto LABEL_22;
        }
        v20 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
        *(_QWORD *)&v26 = CensorAppID(v20);
        AppResolverTelemetry::TAR_DesktopTileUpdated<unsigned short const *,_GUID &>((LPCWSTR *)&v26, &v28);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          653LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v15);
      }
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v29);
    }
    v9 = v11;
    goto LABEL_27;
  }
  v10 = 630LL;
LABEL_3:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
