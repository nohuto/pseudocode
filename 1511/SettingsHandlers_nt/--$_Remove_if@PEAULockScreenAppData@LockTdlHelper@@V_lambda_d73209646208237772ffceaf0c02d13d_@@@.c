/*
 * XREFs of ??$_Remove_if@PEAULockScreenAppData@LockTdlHelper@@V_lambda_d73209646208237772ffceaf0c02d13d_@@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@0V_lambda_d73209646208237772ffceaf0c02d13d_@@@Z @ 0x1802674DC
 * Callers:
 *     _lambda_629535dd3e369f614a2355db7252eb71_::operator() @ 0x1802680F8 (_lambda_629535dd3e369f614a2355db7252eb71_--operator().c)
 * Callees:
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x180267A4C (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 __fastcall std::_Remove_if<LockTdlHelper::LockScreenAppData *,_lambda_d73209646208237772ffceaf0c02d13d_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 i; // rbx
  __int64 v5; // rcx

  v3 = a1;
  for ( i = a1 + 176; i != a2; i += 176LL )
  {
    if ( *(_DWORD *)(i + 164) )
    {
      v5 = v3;
      v3 += 176LL;
      LockTdlHelper::LockScreenAppData::operator=(v5, i);
    }
  }
  return v3;
}
