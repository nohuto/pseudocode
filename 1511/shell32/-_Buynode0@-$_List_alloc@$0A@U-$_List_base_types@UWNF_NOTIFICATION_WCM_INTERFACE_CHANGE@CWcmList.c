/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@2@PEAU32@0@Z @ 0x18002F12C
 * Callers:
 *     ??0CWcmListener@@QEAA@XZ @ 0x18002E5D0 (--0CWcmListener@@QEAA@XZ.c)
 *     ??$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@?$_List_buy@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@1@PEAU21@0AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x18002F0DC (--$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@-$_List_buy@UWNF_NOTIFICATI.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180173860 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>>::_Buynode0(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  _QWORD *result; // rax

  v4 = (_QWORD *)a2;
  result = DirectUI::HAllocAndZero((DirectUI *)0x38, a2);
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
