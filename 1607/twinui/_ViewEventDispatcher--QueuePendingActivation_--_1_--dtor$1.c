/*
 * XREFs of _ViewEventDispatcher::QueuePendingActivation_::_1_::dtor$1 @ 0x180544542
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ViewEventDispatcher::QueuePendingActivation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 80));
}
