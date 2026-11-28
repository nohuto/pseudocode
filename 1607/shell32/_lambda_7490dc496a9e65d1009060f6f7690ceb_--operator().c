/*
 * XREFs of _lambda_7490dc496a9e65d1009060f6f7690ceb_::operator() @ 0x180572EE0
 * Callers:
 *     _lambda_7e96ea2e8e2e4b1ed2d58cacf100b369_::operator() @ 0x180572FCC (_lambda_7e96ea2e8e2e4b1ed2d58cacf100b369_--operator().c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsSameAppID @ 0x180125A04 (IsSameAppID.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180575154 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 */

__int64 __fastcall lambda_7490dc496a9e65d1009060f6f7690ceb_::operator()(
        __int64 a1,
        const WCHAR *a2,
        struct ITileInfo *a3)
{
  const WCHAR *v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rdi
  unsigned int v9; // ebx
  int v10; // eax
  _BYTE v12[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v12,
    a3);
  v6 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16));
  if ( IsSameAppID(v6, a2) )
  {
    v7 = *(_QWORD **)(a1 + 8);
    v8 = 0LL;
    v9 = 1;
    if ( v7[1] )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*v7 + 8 * v8), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v8 >= v7[1] )
          goto LABEL_9;
      }
      v10 = TileDataLayerAppResolverReconciler::PrepareTileForResurrection(
              *(TileDataLayerAppResolverReconciler **)a1,
              a3,
              *(struct IShortcutInfo **)(a1 + 16));
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5A7,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v10);
    }
  }
  else
  {
    v9 = 0;
  }
LABEL_9:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v12);
  return v9;
}
