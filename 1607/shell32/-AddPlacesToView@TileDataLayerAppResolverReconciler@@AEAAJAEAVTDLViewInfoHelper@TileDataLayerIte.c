/*
 * XREFs of ?AddPlacesToView@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLViewInfoHelper@TileDataLayerItemWrappers@@PEBQEBGI_N@Z @ 0x180573940
 * Callers:
 *     ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z @ 0x180037F40 (-EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateAllTiles@V_lambda_2698cd8b5c0383125260eb3aaa5e002a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_2698cd8b5c0383125260eb3aaa5e002a_@@@Z @ 0x18056F340 (--$EnumerateAllTiles@V_lambda_2698cd8b5c0383125260eb3aaa5e002a_@@@OneCoreDataHelper_ea_18056F340.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::AddPlacesToView(
        TileDataLayerAppResolverReconciler *this,
        struct TileDataLayerItemWrappers::TDLViewInfoHelper *a2,
        const unsigned __int16 *const *a3)
{
  __int64 v3; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-20h]
  char v11; // [rsp+34h] [rbp-1Ch]
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v3 = *((_QWORD *)this + 20);
  v12 = 0LL;
  v9 = *(_OWORD *)&VIEW_STARTMENUPLACES;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v9, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 834LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_6;
  }
  *((_QWORD *)&v9 + 1) = &off_1805DBC38;
  *(_QWORD *)&v9 = a2;
  v10 = 1;
  v11 = 0;
  v5 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_2698cd8b5c0383125260eb3aaa5e002a_>(v12, (__int64)&v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 868LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v6;
}
