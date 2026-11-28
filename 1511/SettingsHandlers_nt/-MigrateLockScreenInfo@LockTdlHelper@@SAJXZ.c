/*
 * XREFs of ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x18026AC70
 * Callers:
 *     _lambda_d442f791c96c6662f5636865fce14c85_::_helper_func_cdecl_ @ 0x180179A50 (_lambda_d442f791c96c6662f5636865fce14c85_--_helper_func_cdecl_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18026A664 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x18026AE04 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 *     WriteMigrationCompletedRegValue @ 0x18026BDD8 (WriteMigrationCompletedRegValue.c)
 */

__int64 LockTdlHelper::MigrateLockScreenInfo(void)
{
  __int64 v0; // rdx
  unsigned int v1; // edi
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // eax
  __int64 result; // rax
  DWORD v6; // [rsp+44h] [rbp-24h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int pdwType; // [rsp+70h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+78h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+18h] BYREF
  DWORD v12; // [rsp+88h] [rbp+20h] BYREF

  v7 = -2LL;
  try
  {
    pdwType = 4;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
           L"TileMigrated",
           0x10u,
           (LPDWORD)&pdwType,
           &pvData,
           &pcbData)
      || pdwType != 4 )
    {
      v1 = 0;
      pvData = 0;
    }
    else
    {
      v1 = pvData;
    }
    v2 = 1LL;
    v3 = (v1 & 1) == 0;
    if ( (v1 & 2) == 0 )
      v3 |= 2u;
    if ( (v1 & 4) == 0 )
    {
      v6 = 4;
      v12 = 4;
      if ( !RegGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"LockscreenTileMigratorHasRun",
              0x10u,
              &v6,
              &pdwType,
              &v12) )
      {
        if ( pdwType )
          v3 |= 4u;
      }
    }
    if ( (v1 & 8) == 0 )
      v3 |= 8u;
    if ( (v3 & 0xF) != 0 )
    {
      if ( (v3 & 6) != 0 )
        LockTdlHelper::MigrateLockScreenTiles();
      if ( (v3 & 8) != 0 )
        LockTdlHelper::MigrateLockScreenDefaults(v2, v0);
      v4 = WriteMigrationCompletedRegValue(v3 | v1);
      v2 = (__int64)retaddr;
      if ( v4 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1348LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    pdwType = wil::ResultFromCaughtException((wil *)v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1352LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)pdwType);
    return (unsigned int)pdwType;
  }
  return result;
}
