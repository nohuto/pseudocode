/*
 * XREFs of _lambda_629535dd3e369f614a2355db7252eb71_::operator() @ 0x1802680F8
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_629535dd3e369f614a2355db7252eb71_@@@details@wil@@QEAA@XZ @ 0x180267884 (--1-$ScopeExitFn@V_lambda_629535dd3e369f614a2355db7252eb71_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$_Remove_if@PEAULockScreenAppData@LockTdlHelper@@V_lambda_d73209646208237772ffceaf0c02d13d_@@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@0V_lambda_d73209646208237772ffceaf0c02d13d_@@@Z @ 0x1802674DC (--$_Remove_if@PEAULockScreenAppData@LockTdlHelper@@V_lambda_d73209646208237772ffceaf0c02d13d_@@@.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x18026D4B8 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

__int64 __fastcall lambda_629535dd3e369f614a2355db7252eb71_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  __int64 i; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
  for ( i = *(_QWORD *)(*(_QWORD *)a1 + 80LL); i != v2; i += 176LL )
  {
    if ( !*(_DWORD *)(i + 164) )
    {
      if ( i != v2 )
        i = std::_Remove_if<LockTdlHelper::LockScreenAppData *,_lambda_d73209646208237772ffceaf0c02d13d_>(
              i,
              *(_QWORD *)(*(_QWORD *)a1 + 88LL));
      return std::vector<LockTdlHelper::LockScreenAppData>::erase(*(_QWORD *)a1 + 80LL, &v5, i, v2);
    }
  }
  return std::vector<LockTdlHelper::LockScreenAppData>::erase(*(_QWORD *)a1 + 80LL, &v5, i, v2);
}
