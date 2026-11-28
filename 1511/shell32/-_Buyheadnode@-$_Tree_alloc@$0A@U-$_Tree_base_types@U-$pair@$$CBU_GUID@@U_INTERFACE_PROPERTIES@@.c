/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@XZ @ 0x18002F194
 * Callers:
 *     ??0CWcmListener@@QEAA@XZ @ 0x18002E5D0 (--0CWcmListener@@QEAA@XZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180173860 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,_INTERFACE_PROPERTIES>>>::_Buyheadnode(
        __int64 a1,
        unsigned __int64 a2)
{
  _QWORD *result; // rax

  result = DirectUI::HAllocAndZero((DirectUI *)0x88, a2);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *result = result;
    if ( result != (_QWORD *)-8LL )
      result[1] = result;
    if ( result != (_QWORD *)-16LL )
      result[2] = result;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(result);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
