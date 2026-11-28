/*
 * XREFs of _lambda_dc75148580b2fdbc5ab5800e697219b2_::operator() @ 0x180573598
 * Callers:
 *     _lambda_8a0fe726af30213512ebdf415c41d88c_::operator() @ 0x1805730B4 (_lambda_8a0fe726af30213512ebdf415c41d88c_--operator().c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18007CB10 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     IsSameAppID @ 0x180125A04 (IsSameAppID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEAU_FILETIME@@@Z @ 0x18025CE54 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEA.c)
 *     ??$TAR_DesktopTileDeletedFromGraveyard@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x18057121C (--$TAR_DesktopTileDeletedFromGraveyard@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GU.c)
 *     ??$TAR_DesktopTileResurrected@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@1@Z @ 0x18057144C (--$TAR_DesktopTileResurrected@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_F.c)
 *     ?DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180573CE0 (-DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180575D00 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805764FC (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 */

__int64 __fastcall lambda_dc75148580b2fdbc5ab5800e697219b2_::operator()(
        __int64 a1,
        const WCHAR *a2,
        struct ITileInfo *a3)
{
  int ShellProperty; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  _QWORD *v10; // r14
  __int64 v11; // rbx
  const unsigned __int16 *v12; // rdx
  int v13; // eax
  const unsigned __int16 *v14; // rdx
  LPCWSTR v16[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v17[80]; // [rsp+40h] [rbp-49h] BYREF
  FILETIME FileTime1; // [rsp+90h] [rbp+7h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp+Fh] BYREF
  unsigned __int64 v20; // [rsp+A0h] [rbp+17h] BYREF
  __int128 v21; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v17,
    a3);
  ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v17, 2u);
  v7 = ShellProperty;
  if ( ShellProperty < 0 )
  {
    v8 = 1551LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)ShellProperty);
    goto LABEL_19;
  }
  FileTime1 = (FILETIME)((unsigned int)v20 + (HIDWORD(v20) << 32) + 864000000000LL);
  if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) < 0 )
  {
    v13 = TileDataLayerAppResolverReconciler::RemoveFromGraveyardView(*(TileDataLayerAppResolverReconciler **)a1, a3);
    if ( v13 >= 0 )
    {
      ShellProperty = (*(__int64 (__fastcall **)(struct ITileInfo *, __int128 *))(*(_QWORD *)a3 + 32LL))(a3, &v21);
      v7 = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v8 = 1578LL;
        goto LABEL_16;
      }
      v16[0] = SQM::CensorAppID(a2, v14);
      AppResolverTelemetry::TAR_DesktopTileDeletedFromGraveyard<unsigned short const *,_GUID &>(v16, &v21);
      TileDataLayerAppResolverReconciler::DeleteTile(*(TileDataLayerAppResolverReconciler **)a1, a3);
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(*(_QWORD *)a1 + 256LL) + 24LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 256LL),
        a2);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x627,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v13);
    }
LABEL_18:
    v7 = 0;
    goto LABEL_19;
  }
  v9 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(*(_QWORD *)(a1 + 24));
  if ( !IsSameAppID(v9, a2) )
    goto LABEL_18;
  v10 = *(_QWORD **)(a1 + 16);
  v11 = 0LL;
  if ( v10[1] )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*v10 + 8 * v11), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v11 >= v10[1] )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    ShellProperty = TileDataLayerAppResolverReconciler::ResurrectTile(
                      *(TileDataLayerAppResolverReconciler **)a1,
                      a3,
                      *(struct IShortcutInfo **)(a1 + 24));
    v7 = ShellProperty;
    if ( ShellProperty < 0 )
    {
      v8 = 1564LL;
      goto LABEL_16;
    }
    v16[0] = SQM::CensorAppID(a2, v12);
    AppResolverTelemetry::TAR_DesktopTileResurrected<unsigned short const *,_FILETIME &,_FILETIME &>(
      v16,
      (__int64 *)&v20,
      (__int64 *)&SystemTimeAsFileTime);
  }
  v7 = 1;
  **(_BYTE **)(a1 + 8) = 1;
LABEL_19:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v17);
  return v7;
}
