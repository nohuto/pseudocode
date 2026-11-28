/*
 * XREFs of _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch$3 @ 0x180284930
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18018133C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 */

void __fastcall __noreturn std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
    a1,
    (void **)(*(_QWORD *)(a2 + 368) + 176LL),
    (void **)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL) + 176LL));
  throw;
}
