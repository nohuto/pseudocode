/*
 * XREFs of ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x1800E30C4
 * Callers:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z @ 0x1800E3238 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?HasJumpList@JumpListProvider@@UEAAJPEBGPEA_N1@Z @ 0x1800C9D60 (-HasJumpList@JumpListProvider@@UEAAJPEBGPEA_N1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x180156A1C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsXamlJumpViewEnabledForModernApps@@YA_NXZ @ 0x180590DBC (-IsXamlJumpViewEnabledForModernApps@@YA_NXZ.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::UpdateJumpList(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct ITileInfo *a3)
{
  JumpListProvider *v5; // rbx
  __int64 (__fastcall *v6)(JumpListProvider *, const unsigned __int16 *, bool *, bool *); // rsi
  int HasJumpList; // eax
  bool v8; // r9
  unsigned int v9; // ebx
  char v10; // al
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  bool v15[16]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v16[80]; // [rsp+30h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v16,
    a3);
  v15[0] = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v16, 1LL, v15);
  if ( v15[0] || IsXamlJumpViewEnabledForModernApps() )
  {
    v15[2] = 0;
    v15[3] = 0;
    TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v16, 6LL, &v15[2]);
    TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v16, 5LL, &v15[3]);
    v5 = (JumpListProvider *)*((_QWORD *)this + 24);
    v15[1] = 0;
    v15[0] = 0;
    v6 = *(__int64 (__fastcall **)(JumpListProvider *, const unsigned __int16 *, bool *, bool *))(*(_QWORD *)v5 + 24LL);
    if ( v6 == JumpListProvider::HasJumpList )
      HasJumpList = JumpListProvider::HasJumpList(v5, a2, &v15[1], v15);
    else
      HasJumpList = v6(v5, a2, &v15[1], v15);
    v9 = HasJumpList;
    if ( HasJumpList < 0 )
    {
      v13 = (unsigned int)HasJumpList;
      v14 = 2014LL;
LABEL_23:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)v13,
        *(int *)v15);
      goto LABEL_9;
    }
    v10 = 0;
    if ( v15[2] != v15[1] )
    {
      v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v16, 6LL);
      v9 = v12;
      if ( v12 < 0 )
      {
        v14 = 2020LL;
        goto LABEL_22;
      }
      v10 = 1;
    }
    if ( v15[3] != v15[0] )
    {
      v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v16, 5LL);
      v9 = v12;
      if ( v12 < 0 )
      {
        v14 = 2026LL;
        goto LABEL_22;
      }
      v10 = 1;
    }
    if ( v10 )
    {
      v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v16,
              *((struct ITileManager **)this + 16),
              *((struct IVisualElementEnumerator **)this + 15),
              v8);
      v9 = v12;
      if ( v12 < 0 )
      {
        v14 = 2032LL;
LABEL_22:
        v13 = (unsigned int)v12;
        goto LABEL_23;
      }
    }
  }
  v9 = 0;
LABEL_9:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v16);
  return v9;
}
