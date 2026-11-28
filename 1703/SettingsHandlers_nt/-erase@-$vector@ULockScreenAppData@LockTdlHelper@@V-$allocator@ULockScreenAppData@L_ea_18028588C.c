/*
 * XREFs of ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@@Z @ 0x18028588C
 * Callers:
 *     ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x18028353C (-RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z @ 0x18027F750 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z.c)
 */

_QWORD *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  void **v8; // rbp
  void **j; // rdi
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  for ( i = a3 + 176; i != v3; i += 176LL )
    LockTdlHelper::LockScreenAppData::operator=(i - 176, i);
  v8 = *(void ***)(a1 + 8);
  for ( j = v8 - 22; j != v8; j += 22 )
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(j);
  *(_QWORD *)(a1 + 8) -= 176LL;
  result = a2;
  *a2 = a3;
  return result;
}
