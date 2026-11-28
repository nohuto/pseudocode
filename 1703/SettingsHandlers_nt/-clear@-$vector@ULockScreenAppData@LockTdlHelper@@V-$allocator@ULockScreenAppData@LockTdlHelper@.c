/*
 * XREFs of ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x180284BAC
 * Callers:
 *     _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x18027FE14 (_lambda_bfa67aca2005ffe78f0f6cc88c30f009_--operator().c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180281090 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x1802857DC (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void **__fastcall std::vector<LockTdlHelper::LockScreenAppData>::clear(void ***a1)
{
  void **v1; // rsi
  void **i; // rbx
  void **result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 22 )
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
  result = *a1;
  a1[1] = *a1;
  return result;
}
