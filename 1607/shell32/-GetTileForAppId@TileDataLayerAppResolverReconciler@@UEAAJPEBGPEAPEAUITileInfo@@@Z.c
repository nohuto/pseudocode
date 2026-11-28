/*
 * XREFs of ?GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180038170
 * Callers:
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800EF560 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 * Callees:
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038588 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180038AF0 (-FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18003A400 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::GetTileForAppId(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct ITileInfo **a3)
{
  int v6; // eax
  int v7; // ebx
  TileDataLayerLookup *v8; // rcx
  __int64 (*v9)(void); // rax
  int v10; // eax
  TileDataLayerAppResolverReconciler *v11; // rdi
  int (*v12)(TileDataLayerAppResolverReconciler *__hidden, const unsigned __int16 *, struct ITileInfo **); // rax
  int ModernAppTile; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v6 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized((TileDataLayerAppResolverReconciler *)((char *)this - 40));
  v7 = v6;
  if ( v6 < 0 )
  {
    v15 = (unsigned int)v6;
    v16 = 935LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v15,
      v17);
    return (unsigned int)v7;
  }
  v8 = (TileDataLayerLookup *)*((_QWORD *)this + 7);
  v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 64LL);
  if ( (char *)v9 == (char *)TileDataLayerLookup::EnsureInitialized )
    v10 = TileDataLayerLookup::EnsureInitialized(v8);
  else
    v10 = v9();
  v7 = v10;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v16 = 936LL;
    goto LABEL_17;
  }
  wil::srwlock::lock_shared((char *)this + 112, &SRWLock);
  v11 = (TileDataLayerAppResolverReconciler *)((char *)this - 8);
  v12 = *(int (**)(TileDataLayerAppResolverReconciler *__hidden, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)v11 + 32LL);
  if ( v12 == TileDataLayerAppResolverReconciler::FindModernAppTile )
    ModernAppTile = TileDataLayerAppResolverReconciler::FindModernAppTile(v11, a2, a3);
  else
    ModernAppTile = ((__int64 (__fastcall *)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **))v12)(
                      v11,
                      a2,
                      a3);
  if ( ModernAppTile >= 0
    || (v7 = (*(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               a3),
        v7 >= 0) )
  {
    v7 = 0;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v7;
}
