/*
 * XREFs of ??1?$CLinkedList@UPendingActivationData@ViewEventDispatcher@@@@QEAA@XZ @ 0x180541D48
 * Callers:
 *     _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$15 @ 0x1805425B0 (_ViewEventDispatcher--_ViewEventDispatcher_--_1_--dtor$15.c)
 *     _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$16 @ 0x1805425C3 (_ViewEventDispatcher--_ViewEventDispatcher_--_1_--dtor$16.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ @ 0x18019DF48 (-Step@-$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ.c)
 *     ??_G?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@QEAAPEAXI@Z @ 0x180542854 (--_G-$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@QEAAPEAXI@Z.c)
 *     ?Remove@?$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@XZ @ 0x180544640 (-Remove@-$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAPEAU-$CLinkedNode@UPendi.c)
 */

__int64 __fastcall CLinkedList<ViewEventDispatcher::PendingActivationData>::~CLinkedList<ViewEventDispatcher::PendingActivationData>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 0LL;
  v3[0] = a1;
  while ( 1 )
  {
    result = CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Step((__int64)v3);
    if ( !(_DWORD)result )
      break;
    v2 = CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Remove(v3);
    if ( v2 )
      CLinkedNode<ViewEventDispatcher::PendingActivationData>::`scalar deleting destructor'(v2);
  }
  return result;
}
