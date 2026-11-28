/*
 * XREFs of ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@@Z @ 0x1802D9C18
 * Callers:
 *     ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x1802D7A6C (-RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18018DF1C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802D3E14 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z.c)
 */

__int64 *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::erase(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rsi

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3 + 176;
  v5 = a3;
  while ( v4 != v3 )
  {
    LockTdlHelper::LockScreenAppData::operator=(v5, v4);
    v5 += 176LL;
    v4 += 176LL;
  }
  std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
    a1,
    (LockTdlHelper::LockScreenAppData *)(*(_QWORD *)(a1 + 8) - 176LL),
    *(LockTdlHelper::LockScreenAppData **)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 176LL;
  *a2 = a3;
  return a2;
}
