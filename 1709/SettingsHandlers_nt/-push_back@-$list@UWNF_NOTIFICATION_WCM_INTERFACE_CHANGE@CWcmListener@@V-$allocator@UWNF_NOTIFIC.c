/*
 * XREFs of ?push_back@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXAEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x180208AB8
 * Callers:
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x180206210 (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@?$_List_buy@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@1@PEAU21@0AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x180204844 (--$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@-$_List_buy@UWNF_NOTIFICATI.c)
 */

__int64 *__fastcall std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 *result; // rax

  v2 = *a1;
  v4 = std::_List_buy<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::_Buynode<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE const &>(
         (__int64)a1,
         *a1,
         *(_QWORD *)(*a1 + 8),
         a2);
  v5 = a1[1];
  if ( v5 == 0x492492492492491LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = v5 + 1;
  *(_QWORD *)(v2 + 8) = v4;
  result = *(__int64 **)(v4 + 8);
  *result = v4;
  return result;
}
