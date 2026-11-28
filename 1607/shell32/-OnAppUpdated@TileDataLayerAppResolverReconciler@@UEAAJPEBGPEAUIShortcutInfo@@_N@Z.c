/*
 * XREFs of ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x180574BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038588 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18003939C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18003954C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18007CB10 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18017FDC8 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1801814EC (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1804A68F4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$TAR_DesktopTileUpdated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x18057151C (--$TAR_DesktopTileUpdated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z.c)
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
  __int64 *v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rax
  const WCHAR *v20; // rax
  const unsigned __int16 *v21; // rdx
  const WCHAR *v22; // rax
  const unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // rbx
  const unsigned __int16 *v25; // rdx
  const char *v26; // rax
  __int128 v28; // [rsp+40h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-59h] BYREF
  __int64 v30; // [rsp+58h] [rbp-51h] BYREF
  __int128 v31; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v32[80]; // [rsp+70h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v8 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized((RTL_SRWLOCK *)this - 3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 668LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 64LL))(*((_QWORD *)this + 9));
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 669LL;
    goto LABEL_3;
  }
  wil::srwlock::lock_shared((RTL_SRWLOCK *)this + 16, &SRWLock);
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v30);
  v11 = (*(__int64 (__fastcall **)(char *, const unsigned __int16 *, __int64 *))(*((_QWORD *)this + 1) + 24LL))(
          (char *)this + 8,
          a2,
          &v30);
  if ( v11 < 0 )
  {
    v22 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
    v24 = SQM::CensorAppID(v22, v23);
    v26 = (const char *)SQM::CensorAppID(a2, v25);
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x2C1,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v11,
      (int)"Old appID: %ws, New appID: %ws",
      v26,
      v24);
  }
  else
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
      &v30);
    v13 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
            v12,
            (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
            a3,
            0LL);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 678LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v13);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v32);
      goto LABEL_27;
    }
    if ( a4 )
    {
      v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)v32, 7u, 1);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 682LL;
        goto LABEL_22;
      }
      v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
              *((struct ITileManager **)this + 18),
              *((struct IVisualElementEnumerator **)this + 17));
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 683LL;
        goto LABEL_22;
      }
    }
    else
    {
      v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
              *((struct ITileManager **)this + 18),
              *((struct IVisualElementEnumerator **)this + 17));
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 687LL;
        goto LABEL_22;
      }
    }
    v15 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v30 + 32LL))(v30, &v31);
    if ( v15 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 9) + 56LL))(
              *((_QWORD *)this + 9),
              a2);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 694LL;
        goto LABEL_22;
      }
      v16 = *(_QWORD *)a3;
      v17 = (__int64 *)*((_QWORD *)this + 9);
      v28 = v31;
      v18 = *v17;
      v19 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(v16 + 32))(a3);
      v13 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v18 + 32))(v17, v19, &v28);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 697LL;
        goto LABEL_22;
      }
      v20 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
      *(_QWORD *)&v28 = SQM::CensorAppID(v20, v21);
      AppResolverTelemetry::TAR_DesktopTileUpdated<unsigned short const *,_GUID &>((LPCWSTR *)&v28, &v31);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B3,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v15);
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v32);
  }
  v9 = v11;
LABEL_27:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v30);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v9;
}
