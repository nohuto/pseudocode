/*
 * XREFs of ??$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802D38C8
 * Callers:
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802D88F4 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?_Reallocate@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAX_K@Z @ 0x1802D8DB0 (-_Reallocate@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlH.c)
 * Callees:
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@$$QEAU01@@Z @ 0x1802D3A98 (--0LockScreenAppData@LockTdlHelper@@QEAA@$$QEAU01@@Z.c)
 */

LockTdlHelper::LockScreenAppData *__fastcall std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        __int64 a1,
        __int64 a2,
        LockTdlHelper::LockScreenAppData *a3)
{
  LockTdlHelper::LockScreenAppData *v3; // rbx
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
      a1 += 176LL;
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
