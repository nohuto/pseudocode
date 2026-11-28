/*
 * XREFs of ?PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITileInfo@@I@Z @ 0x1802D78B4
 * Callers:
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x1802D7228 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1802364C4 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1802366E4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??$SetPerViewTypedShellProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@I@Z @ 0x1802D2660 (--$SetPerViewTypedShellProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVie.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1802DB7A4 (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LockTdlHelper::PinTileToLockScreenView(
        struct ITileManager *a1,
        struct ITileViewInformation *a2,
        struct ITileInfo *a3,
        int a4)
{
  __int64 v8; // rdx
  int v9; // eax
  struct IVisualElementEnumerator *v10; // r8
  bool v11; // r9
  int v12; // eax
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  _BYTE v16[80]; // [rsp+30h] [rbp-98h] BYREF
  int v17; // [rsp+80h] [rbp-48h] BYREF
  __int16 v18; // [rsp+84h] [rbp-44h]
  __int16 v19; // [rsp+86h] [rbp-42h]
  char v20; // [rsp+88h] [rbp-40h]
  char v21; // [rsp+89h] [rbp-3Fh]
  char v22; // [rsp+8Ah] [rbp-3Eh]
  char v23; // [rsp+8Bh] [rbp-3Dh]
  char v24; // [rsp+8Ch] [rbp-3Ch]
  char v25; // [rsp+8Dh] [rbp-3Bh]
  char v26; // [rsp+8Eh] [rbp-3Ah]
  char v27; // [rsp+8Fh] [rbp-39h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v16,
      a3);
    v17 = -2138850878;
    v18 = -27970;
    v19 = 18121;
    v20 = -126;
    v21 = -36;
    v22 = 75;
    v23 = 41;
    v24 = 55;
    v25 = -49;
    v26 = -73;
    v27 = 106;
    v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetPerViewTypedShellProperty<unsigned int>(
           (__int64)v16,
           v8,
           (__int64)&v17,
           a4);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67E,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v9);
    v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v16,
            a1,
            v10,
            v11);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67F,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v12);
    v13 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, struct ITileInfo *))(*(_QWORD *)a2 + 24LL))(a2, a3);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x681,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v13);
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v16);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x685,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v14);
  }
  return result;
}
