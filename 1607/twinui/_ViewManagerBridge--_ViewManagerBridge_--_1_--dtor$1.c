/*
 * XREFs of _ViewManagerBridge::_ViewManagerBridge_::_1_::dtor$1 @ 0x18054275B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewManagerBridge::_ViewManagerBridge_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ViewEventDispatcher>::~ComPtr<ViewEventDispatcher>(
           (__int64 *)(*(_QWORD *)(a2 + 80) + 72LL),
           (volatile int *)a2);
}
