/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@PEAU32@0@Z @ 0x1800472C4
 * Callers:
 *     ??$_Buynode@AEBU_GUID@@H@?$_List_buy@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAH@Z @ 0x18004727C (--$_Buynode@AEBU_GUID@@H@-$_List_buy@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@.c)
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006D6F0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<std::pair<_GUID const,unsigned long>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = operator new(0x28uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = a3;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
