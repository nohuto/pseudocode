/*
 * XREFs of ??$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAXPEAULockScreenAppData@LockTdlHelper@@_KPEBU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027EFDC
 * Callers:
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x180284530 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 * Callees:
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18017F784 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LockTdlHelper::LockScreenAppData *__fastcall std::_Uninit_fill_n<LockTdlHelper::LockScreenAppData *,unsigned __int64,LockTdlHelper::LockScreenAppData,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        LockTdlHelper::LockScreenAppData *this,
        __int64 a2,
        const struct LockTdlHelper::LockScreenAppData *a3,
        __int64 a4,
        __int64 a5)
{
  LockTdlHelper::LockScreenAppData *v7; // rbx
  LockTdlHelper::LockScreenAppData *result; // rax
  void **i; // rbx
  LockTdlHelper::LockScreenAppData *v10; // [rsp+50h] [rbp+8h]

  v10 = this;
  v7 = this;
  try
  {
    while ( a2 )
    {
      if ( v7 )
        result = LockTdlHelper::LockScreenAppData::LockScreenAppData(v7, a3);
      --a2;
      v7 = (LockTdlHelper::LockScreenAppData *)((char *)v7 + 176);
      v10 = v7;
    }
  }
  catch ( ... )
  {
    for ( i = (void **)this; i != (void **)v10; i += 22 )
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
    throw;
  }
  return result;
}
