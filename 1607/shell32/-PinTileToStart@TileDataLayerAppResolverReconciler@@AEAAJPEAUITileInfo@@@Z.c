/*
 * XREFs of ?PinTileToStart@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x18057502C
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PinTileToStart(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-50h] BYREF
  __int128 v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v3 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int128 *))(*(_QWORD *)a2 + 32LL))(a2, &v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x785,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v5 = (__int64 *)*((_QWORD *)this + 31);
  v13 = 0LL;
  v6 = *v5;
  v11 = *(_OWORD *)&VIEW_START;
  v12 = v14;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, __int64 *))(v6 + 24))(v5, &v12, &v11, &v13);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 1927LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v7);
    v9 = v13;
    goto LABEL_11;
  }
  v9 = v13;
  if ( v13 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 1930LL;
      goto LABEL_8;
    }
    v9 = v13;
  }
  v4 = 0;
LABEL_11:
  if ( v9 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
