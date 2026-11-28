/*
 * XREFs of ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x1802D70A0
 * Callers:
 *     _lambda_37f21b6b8a05bd0bca9495c46b2f405d_::_lambda_invoker_cdecl_ @ 0x1801A5800 (_lambda_37f21b6b8a05bd0bca9495c46b2f405d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x1802D6A90 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x1802D7228 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 *     WriteMigrationCompletedRegValue @ 0x1802D8258 (WriteMigrationCompletedRegValue.c)
 */

__int64 LockTdlHelper::MigrateLockScreenInfo(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  const char *v2; // r9
  unsigned int v3; // edi
  int v4; // ebx
  int v5; // eax
  __int64 result; // rax
  DWORD v7; // [rsp+44h] [rbp-24h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD pdwType; // [rsp+70h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+78h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+18h] BYREF
  DWORD v13; // [rsp+88h] [rbp+20h] BYREF

  v8 = -2LL;
  try
  {
    pdwType = 4;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
           L"TileMigrated",
           0x10u,
           &pdwType,
           &pvData,
           &pcbData)
      || pdwType != 4 )
    {
      v3 = 0;
      pvData = 0;
    }
    else
    {
      v3 = pvData;
    }
    v4 = (v3 & 1) == 0;
    if ( (v3 & 2) == 0 )
      v4 |= 2u;
    if ( (v3 & 4) == 0 )
    {
      v7 = 4;
      v13 = 4;
      if ( !RegGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"LockscreenTileMigratorHasRun",
              0x10u,
              &v7,
              &pdwType,
              &v13) )
      {
        if ( pdwType )
          v4 |= 4u;
      }
    }
    if ( (v3 & 8) == 0 )
      v4 |= 8u;
    if ( (v4 & 0xF) != 0 )
    {
      if ( (v4 & 6) != 0 )
        LockTdlHelper::MigrateLockScreenTiles();
      if ( (v4 & 8) != 0 )
        LockTdlHelper::MigrateLockScreenDefaults(v1, v0);
      v5 = WriteMigrationCompletedRegValue(v4 | v3);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x55D,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v5);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x561,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v2);
  }
  return result;
}
