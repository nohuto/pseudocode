/*
 * XREFs of ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x180037464
 * Callers:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z @ 0x1800375A4 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?HasJumpList@JumpListProvider@@UEAAJPEBGPEA_N1@Z @ 0x1800359F0 (-HasJumpList@JumpListProvider@@UEAAJPEBGPEA_N1@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180039258 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18003939C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::UpdateJumpList(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct ITileInfo *a3)
{
  JumpListProvider *v5; // rcx
  __int64 (__fastcall *v6)(JumpListProvider *, const unsigned __int16 *, bool *, bool *); // rax
  int HasJumpList; // eax
  bool v8; // r9
  unsigned int v9; // ebx
  char v10; // al
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-39h]
  bool v16; // [rsp+30h] [rbp-29h] BYREF
  bool v17; // [rsp+31h] [rbp-28h] BYREF
  char v18; // [rsp+32h] [rbp-27h] BYREF
  _BYTE v19[13]; // [rsp+33h] [rbp-26h] BYREF
  _BYTE v20[80]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
    a3);
  v18 = 0;
  v19[0] = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v20, 6LL, &v18);
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v20, 5LL, v19);
  v5 = (JumpListProvider *)*((_QWORD *)this + 29);
  v16 = 0;
  v17 = 0;
  v6 = *(__int64 (__fastcall **)(JumpListProvider *, const unsigned __int16 *, bool *, bool *))(*(_QWORD *)v5 + 24LL);
  if ( v6 == JumpListProvider::HasJumpList )
    HasJumpList = JumpListProvider::HasJumpList(v5, a2, &v16, &v17);
  else
    HasJumpList = v6(v5, a2, &v16, &v17);
  v9 = HasJumpList;
  if ( HasJumpList < 0 )
  {
    v13 = (unsigned int)HasJumpList;
    v14 = 2232LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v13,
      v15);
    goto LABEL_8;
  }
  v10 = 0;
  if ( v18 != v16 )
  {
    v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v20, 6LL);
    v9 = v12;
    if ( v12 < 0 )
    {
      v14 = 2238LL;
      goto LABEL_19;
    }
    v10 = 1;
  }
  if ( v19[0] != v17 )
  {
    v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v20, 5LL);
    v9 = v12;
    if ( v12 < 0 )
    {
      v14 = 2244LL;
      goto LABEL_19;
    }
    v10 = 1;
  }
  if ( v10 )
  {
    v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
            *((struct ITileManager **)this + 21),
            *((struct IVisualElementEnumerator **)this + 20),
            v8);
    v9 = v12;
    if ( v12 < 0 )
    {
      v14 = 2250LL;
LABEL_19:
      v13 = (unsigned int)v12;
      goto LABEL_20;
    }
  }
  v9 = 0;
LABEL_8:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v20);
  return v9;
}
