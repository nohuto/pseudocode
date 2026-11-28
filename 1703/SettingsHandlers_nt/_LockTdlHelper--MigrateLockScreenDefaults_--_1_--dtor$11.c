/*
 * XREFs of _LockTdlHelper::MigrateLockScreenDefaults_::_1_::dtor$11 @ 0x180282A5F
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall LockTdlHelper::MigrateLockScreenDefaults_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((void **)(a2 + 432));
  }
}
