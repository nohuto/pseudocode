/*
 * XREFs of ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x1802D8F84
 * Callers:
 *     _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x1802D4494 (_lambda_bfa67aca2005ffe78f0f6cc88c30f009_--operator().c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x1802D572C (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x1802D9B80 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 * Callees:
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18018DF1C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 */

LockTdlHelper::LockScreenAppData *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::clear(
        LockTdlHelper::LockScreenAppData **a1)
{
  LockTdlHelper::LockScreenAppData *result; // rax

  std::vector<LockTdlHelper::LockScreenAppData>::_Destroy((__int64)a1, *a1, a1[1]);
  result = *a1;
  a1[1] = *a1;
  return result;
}
