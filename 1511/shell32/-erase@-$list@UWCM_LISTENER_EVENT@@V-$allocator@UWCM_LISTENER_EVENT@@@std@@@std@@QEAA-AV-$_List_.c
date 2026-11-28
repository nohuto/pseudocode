/*
 * XREFs of ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x18002E95C
 * Callers:
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18002CC6C (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18002D0DC (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall std::list<WCM_LISTENER_EVENT>::erase(__int64 **a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rax
  __int64 v7; // [rsp+40h] [rbp+18h]

  v4 = *a3;
  v7 = *a3;
  if ( a3 != *a1 )
  {
    *(_QWORD *)a3[1] = *a3;
    *(_QWORD *)(*a3 + 8) = a3[1];
    CZeroInitNew::operator delete(a3);
    a1[1] = (__int64 *)((char *)a1[1] - 1);
    v4 = v7;
  }
  *a2 = v4;
  return a2;
}
