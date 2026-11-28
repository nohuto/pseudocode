/*
 * XREFs of ?pop_front@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXXZ @ 0x18002F09C
 * Callers:
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x18002CB10 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18002D3DC (-_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
    CZeroInitNew::operator delete(v3);
    --*(_QWORD *)(a1 + 8);
  }
}
