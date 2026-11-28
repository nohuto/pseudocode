/*
 * XREFs of ?pop_front@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXXZ @ 0x180238704
 * Callers:
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x180234FB0 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18023583C (-_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::pop_front(__int64 a1)
{
  _QWORD ***v1; // rax
  _QWORD **v3; // rcx

  v1 = *(_QWORD ****)a1;
  v3 = **(_QWORD ****)a1;
  if ( v3 != v1 )
  {
    *v3[1] = *v3;
    (*v3)[1] = v3[1];
    operator delete(v3);
    --*(_QWORD *)(a1 + 8);
  }
}
