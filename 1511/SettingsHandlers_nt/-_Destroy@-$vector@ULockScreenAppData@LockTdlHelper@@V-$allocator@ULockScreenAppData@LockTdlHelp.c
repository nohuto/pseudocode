/*
 * XREFs of ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18015EB80
 * Callers:
 *     ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x18015EBBC (-_Tidy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18026C544 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch$0 @ 0x18026C8BA (_std--vector_LockTdlHelper--LockScreenAppData_std--allocator_LockTdlHelper--LockScr_ea_18026C8BA.c)
 *     _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch$1 @ 0x18026C92C (_std--vector_LockTdlHelper--LockScreenAppData_std--allocator_LockTdlHelper--LockScr_ea_18026C92C.c)
 *     ?_Reallocate@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAX_K@Z @ 0x18026CA00 (-_Reallocate@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlH.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x18026CBD4 (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x18026D4B8 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@@Z @ 0x18026D550 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@L_ea_18026D550.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
        __int64 a1,
        LockTdlHelper::LockScreenAppData *a2,
        LockTdlHelper::LockScreenAppData *a3)
{
  LockTdlHelper::LockScreenAppData *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(v4);
      v4 = (LockTdlHelper::LockScreenAppData *)((char *)v4 + 176);
    }
    while ( v4 != a3 );
  }
}
