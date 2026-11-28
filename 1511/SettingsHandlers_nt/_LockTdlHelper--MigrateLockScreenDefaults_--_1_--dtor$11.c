/*
 * XREFs of _LockTdlHelper::MigrateLockScreenDefaults_::_1_::dtor$11 @ 0x18026AC32
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall LockTdlHelper::MigrateLockScreenDefaults_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)(a2 + 448));
  }
}
