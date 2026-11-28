/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@2@PEAU32@0@Z @ 0x18002EA64
 * Callers:
 *     ??0CWcmListener@@QEAA@XZ @ 0x18002E5D0 (--0CWcmListener@@QEAA@XZ.c)
 *     ??$_Buynode@AEBUWCM_LISTENER_EVENT@@@?$_List_buy@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@1@PEAU21@0AEBUWCM_LISTENER_EVENT@@@Z @ 0x18002EA1C (--$_Buynode@AEBUWCM_LISTENER_EVENT@@@-$_List_buy@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180173860 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<WCM_LISTENER_EVENT>>::_Buynode0(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  _QWORD *result; // rax

  v4 = (_QWORD *)a2;
  result = DirectUI::HAllocAndZero((DirectUI *)0x28, a2);
  if ( !result )
    std::_Xbad_alloc();
  if ( !v4 )
  {
    v4 = result;
    a3 = result;
  }
  try
  {
    *result = v4;
    if ( result != (_QWORD *)-8LL )
      result[1] = a3;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(result);
    throw;
  }
  return result;
}
