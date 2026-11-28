/*
 * XREFs of _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$16 @ 0x1805425C3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  return CLinkedList<ViewEventDispatcher::PendingActivationData>::~CLinkedList<ViewEventDispatcher::PendingActivationData>(*(_QWORD *)(a2 + 112) + 480LL);
}
