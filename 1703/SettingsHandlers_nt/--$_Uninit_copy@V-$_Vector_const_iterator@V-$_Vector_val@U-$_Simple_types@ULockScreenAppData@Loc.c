/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@PEAULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@2@@std@@YAPEAULockScreenAppData@LockTdlHelper@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@0@0PEAU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18017F584
 * Callers:
 *     ??0?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18017F68C (--0-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@@@st.c)
 * Callees:
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18017F784 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LockTdlHelper::LockScreenAppData *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<LockTdlHelper::LockScreenAppData>>>,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>>(
        struct LockTdlHelper::LockScreenAppData *a1,
        struct LockTdlHelper::LockScreenAppData *a2,
        LockTdlHelper::LockScreenAppData *a3)
{
  LockTdlHelper::LockScreenAppData *v3; // rsi
  LockTdlHelper::LockScreenAppData *i; // rbx
  LockTdlHelper::LockScreenAppData *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        LockTdlHelper::LockScreenAppData::LockScreenAppData(v3, a1);
      v3 = (LockTdlHelper::LockScreenAppData *)((char *)v3 + 176);
      v8 = v3;
      a1 = (struct LockTdlHelper::LockScreenAppData *)((char *)a1 + 176);
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
    throw;
  }
  return v3;
}
