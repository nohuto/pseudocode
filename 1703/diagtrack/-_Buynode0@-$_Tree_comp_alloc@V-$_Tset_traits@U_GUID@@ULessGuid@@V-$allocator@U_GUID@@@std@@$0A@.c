/*
 * XREFs of ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@XZ @ 0x1800552A0
 * Callers:
 *     ??$_Buynode@AEBU_GUID@@@?$_Tree_comp_alloc@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x18005534C (--$_Buynode@AEBU_GUID@@@-$_Tree_comp_alloc@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUI.c)
 *     ??$_Buynode@AEAU_GUID@@@?$_Tree_comp_alloc@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEAU_GUID@@@Z @ 0x180172D4C (--$_Buynode@AEAU_GUID@@@-$_Tree_comp_alloc@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUI.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Buynode0(
        _QWORD *a1,
        __int64 a2,
        bool a3)
{
  _QWORD *result; // rax

  result = std::_Allocate(1uLL, 0x30uLL, a3);
  try
  {
    if ( result )
      *result = *a1;
    if ( result != (_QWORD *)-8LL )
      result[1] = *a1;
    if ( result != (_QWORD *)-16LL )
      result[2] = *a1;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x30uLL);
    throw;
  }
  return result;
}
