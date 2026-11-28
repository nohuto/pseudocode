/*
 * XREFs of _std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_LockTdlHelper::LockScreenAppData______LockTdlHelper::LockScreenAppData_____ptr64_std::allocator_LockTdlHelper::LockScreenAppData____::_1_::catch$1 @ 0x18017F608
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_LockTdlHelper::LockScreenAppData______LockTdlHelper::LockScreenAppData_____ptr64_std::allocator_LockTdlHelper::LockScreenAppData____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  LockTdlHelper::LockScreenAppData *i; // rbx

  for ( i = *(LockTdlHelper::LockScreenAppData **)(a2 + 104);
        i != *(LockTdlHelper::LockScreenAppData **)(a2 + 96);
        i = (LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
  {
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
  }
  throw;
}
