/*
 * XREFs of _lambda_452eb34ca6226ffe8f6eb263f05ba07f_::operator() @ 0x18027FDB0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_452eb34ca6226ffe8f6eb263f05ba07f___::_ScopeExitFn__lambda_452eb34ca6226ffe8f6eb263f05ba07f___ @ 0x18027F4CC (wil--details--ScopeExitFn__lambda_452eb34ca6226ffe8f6eb263f05ba07f___--_ScopeExitFn__lambda_452e.c)
 * Callees:
 *     std::_Remove_if_LockTdlHelper::LockScreenAppData_____ptr64__lambda_97bfca1aa6a4a34f4109c3312bcaa125___ @ 0x18027EF7C (std--_Remove_if_LockTdlHelper--LockScreenAppData_____ptr64__lambda_97bfca1aa6a4a34f4109c3312bcaa.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x1802857DC (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

__int64 __fastcall lambda_452eb34ca6226ffe8f6eb263f05ba07f_::operator()(__int64 a1)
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
        i = std::_Remove_if_LockTdlHelper::LockScreenAppData_____ptr64__lambda_97bfca1aa6a4a34f4109c3312bcaa125___(
              i,
              *(_QWORD *)(*(_QWORD *)a1 + 88LL));
      return std::vector<LockTdlHelper::LockScreenAppData>::erase(*(_QWORD *)a1 + 80LL, &v5, i, v2);
    }
  }
  return std::vector<LockTdlHelper::LockScreenAppData>::erase(*(_QWORD *)a1 + 80LL, &v5, i, v2);
}
