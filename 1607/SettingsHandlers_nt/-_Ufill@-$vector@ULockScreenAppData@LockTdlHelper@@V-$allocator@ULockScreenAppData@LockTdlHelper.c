/*
 * XREFs of ?_Ufill@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAPEAULockScreenAppData@LockTdlHelper@@PEAU34@_KPEBU34@@Z @ 0x1802D8F48
 * Callers:
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802D88F4 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 * Callees:
 *     ??$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAXPEAULockScreenAppData@LockTdlHelper@@_KPEBU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802D3810 (--$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V-$allocator@ULockScreenAppData@Loc.c)
 */

char *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Ufill(
        __int64 a1,
        LockTdlHelper::LockScreenAppData *a2,
        __int64 a3,
        const struct LockTdlHelper::LockScreenAppData *a4)
{
  __int64 v7; // [rsp+20h] [rbp-18h]

  std::_Uninit_fill_n<LockTdlHelper::LockScreenAppData *,unsigned __int64,LockTdlHelper::LockScreenAppData,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
    a2,
    a3,
    a4,
    (__int64)a4,
    v7);
  return (char *)a2 + 176 * a3;
}
