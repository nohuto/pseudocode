/*
 * XREFs of _std::_Uninit_fill_n_LockTdlHelper::LockScreenAppData_____ptr64_unsigned___int64_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData__LockTdlHelper::LockScreenAppData__::_1_::catch$1 @ 0x18027F059
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_fill_n_LockTdlHelper::LockScreenAppData_____ptr64_unsigned___int64_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData__LockTdlHelper::LockScreenAppData__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 104); i != *(void ***)(a2 + 80); i += 22 )
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
  throw;
}
