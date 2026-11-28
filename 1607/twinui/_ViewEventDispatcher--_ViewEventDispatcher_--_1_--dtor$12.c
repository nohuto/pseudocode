/*
 * XREFs of _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$12 @ 0x180542577
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ViewManagerBridge>::~ComPtr<ViewManagerBridge>(
           (__int64 *)(*(_QWORD *)(a2 + 112) + 416LL),
           (volatile int *)a2);
}
