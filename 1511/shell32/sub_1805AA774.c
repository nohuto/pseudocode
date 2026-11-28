/*
 * XREFs of sub_1805AA774 @ 0x1805AA774
 * Callers:
 *     sub_1805AC0C8 @ 0x1805AC0C8 (sub_1805AC0C8.c)
 * Callees:
 *     CensorAppID @ 0x1800CD804 (CensorAppID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsSameAppID @ 0x1801289A4 (IsSameAppID.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEAU_FILETIME@@@Z @ 0x180156AB0 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEA.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TAR_DesktopTileDeletedFromGraveyard@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x1805A9964 (--$TAR_DesktopTileDeletedFromGraveyard@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GU.c)
 *     ??$TAR_DesktopTileResurrected@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@1@Z @ 0x1805A9AF0 (--$TAR_DesktopTileResurrected@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_F.c)
 *     ?DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805AC450 (-DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805ADE80 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AE368 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 */

__int64 __fastcall sub_1805AA774(__int64 a1, const WCHAR *a2, struct ITileInfo *a3)
{
  int ShellProperty; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  int v10; // eax
  LPCWSTR v12[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v13[80]; // [rsp+30h] [rbp-49h] BYREF
  FILETIME FileTime1; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int64 v15; // [rsp+88h] [rbp+Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+17h] BYREF
  __int128 v17; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v13,
    a3);
  ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v13, 2u, &v15);
  v7 = ShellProperty;
  if ( ShellProperty < 0 )
  {
    v8 = 1376LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)ShellProperty);
    goto LABEL_15;
  }
  FileTime1 = (FILETIME)((unsigned int)v15 + (HIDWORD(v15) << 32) + 864000000000LL);
  if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) < 0 )
  {
    v10 = TileDataLayerAppResolverReconciler::RemoveFromGraveyardView(*(TileDataLayerAppResolverReconciler **)a1, a3);
    if ( v10 >= 0 )
    {
      ShellProperty = (*(__int64 (__fastcall **)(struct ITileInfo *, __int128 *))(*(_QWORD *)a3 + 32LL))(a3, &v17);
      v7 = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v8 = 1397LL;
        goto LABEL_12;
      }
      v12[0] = CensorAppID(a2);
      AppResolverTelemetry::TAR_DesktopTileDeletedFromGraveyard<unsigned short const *,_GUID &>(v12, &v17);
      TileDataLayerAppResolverReconciler::DeleteTile(*(TileDataLayerAppResolverReconciler **)a1, a3);
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(*(_QWORD *)a1 + 208LL) + 24LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 208LL),
        a2);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1394LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v10);
    }
LABEL_14:
    v7 = 0;
    goto LABEL_15;
  }
  v9 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16));
  if ( !IsSameAppID(v9, a2) )
    goto LABEL_14;
  ShellProperty = TileDataLayerAppResolverReconciler::ResurrectTile(
                    *(TileDataLayerAppResolverReconciler **)a1,
                    a3,
                    *(struct IShortcutInfo **)(a1 + 16));
  v7 = ShellProperty;
  if ( ShellProperty < 0 )
  {
    v8 = 1385LL;
    goto LABEL_12;
  }
  v12[0] = CensorAppID(a2);
  AppResolverTelemetry::TAR_DesktopTileResurrected<unsigned short const *,_FILETIME &,_FILETIME &>(
    v12,
    (__int64 *)&v15,
    (__int64 *)&SystemTimeAsFileTime);
  v7 = 1;
  **(_BYTE **)(a1 + 8) = 1;
LABEL_15:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v13);
  return v7;
}
