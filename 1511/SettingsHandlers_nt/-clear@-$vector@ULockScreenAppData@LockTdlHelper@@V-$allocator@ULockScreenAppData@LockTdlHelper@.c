/*
 * XREFs of ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x18026CBD4
 * Callers:
 *     _lambda_61427339267475e2ac91f989d105af81_::operator() @ 0x180267F00 (_lambda_61427339267475e2ac91f989d105af81_--operator().c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180269358 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x18026D4B8 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 * Callees:
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18015EB80 (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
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
