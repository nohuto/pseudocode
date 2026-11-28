/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@PEAULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@2@@std@@YAPEAULockScreenAppData@LockTdlHelper@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@0@0PEAU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18018C1D4
 * Callers:
 *     ??0?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018C2F0 (--0-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@@@st.c)
 * Callees:
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18018C3EC (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LockTdlHelper::LockScreenAppData *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<LockTdlHelper::LockScreenAppData>>>,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>>(
        const struct LockTdlHelper::LockScreenAppData *a1,
        const struct LockTdlHelper::LockScreenAppData *a2,
        LockTdlHelper::LockScreenAppData *a3)
{
  LockTdlHelper::LockScreenAppData *v3; // rbx
  const struct LockTdlHelper::LockScreenAppData *v4; // rax
  LockTdlHelper::LockScreenAppData *i; // rbx
  const struct LockTdlHelper::LockScreenAppData *v7; // [rsp+40h] [rbp+8h]
  LockTdlHelper::LockScreenAppData *v9; // [rsp+50h] [rbp+18h]

  v9 = a3;
  v7 = a1;
  v3 = a3;
  try
  {
    v4 = a1;
    while ( v4 != a2 )
    {
      if ( v3 )
        LockTdlHelper::LockScreenAppData::LockScreenAppData(v3, v4);
      v3 = (LockTdlHelper::LockScreenAppData *)((char *)v3 + 176);
      v9 = v3;
      v4 = (const struct LockTdlHelper::LockScreenAppData *)((char *)v7 + 176);
      v7 = (const struct LockTdlHelper::LockScreenAppData *)((char *)v7 + 176);
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v9; i = (LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
    throw;
  }
  return v3;
}
