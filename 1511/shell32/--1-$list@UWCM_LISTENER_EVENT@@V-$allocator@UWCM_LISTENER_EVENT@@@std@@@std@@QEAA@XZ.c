/*
 * XREFs of ??1?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA@XZ @ 0x18002E9F8
 * Callers:
 *     sub_180186E80 @ 0x180186E80 (sub_180186E80.c)
 *     sub_180186ED8 @ 0x180186ED8 (sub_180186ED8.c)
 * Callees:
 *     ?clear@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXXZ @ 0x18002E9BC (-clear@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<WCM_LISTENER_EVENT>::~list<WCM_LISTENER_EVENT>(void **a1)
{
  std::list<WCM_LISTENER_EVENT>::clear((__int64)a1);
  CZeroInitNew::operator delete(*a1);
}
