/*
 * XREFs of ?resize@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAX_K@Z @ 0x18018F320
 * Callers:
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18018ECDC (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x1801299FC (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 *     ?_Reserve@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@IEAAX_K@Z @ 0x18018F274 (-_Reserve@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_A.c)
 */

unsigned __int64 __fastcall std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::resize(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rax
  char *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = (char *)a1;
  result = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( result > 4 )
    return (unsigned __int64)std::vector<unsigned int>::erase(
                               (_QWORD *)a1,
                               &v4,
                               (char *)(*(_QWORD *)a1 + 16LL),
                               *(char **)(a1 + 8));
  if ( result < 4 )
  {
    std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Reserve((_QWORD *)a1, 4 - result);
    try
    {
      v3 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
      if ( v3 != 4 )
        memset_0(*(void **)(a1 + 8), 0, 4 * (4 - v3));
    }
    catch ( ... )
    {
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)v4);
      throw;
    }
    result = *(_QWORD *)(a1 + 8) + 4 * (4 - ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2));
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}
