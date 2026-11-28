/*
 * XREFs of _ViewEventDispatcher::RecoverViews_::_1_::dtor$1 @ 0x1801F8FF8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewEventDispatcher::RecoverViews_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::~ComPtr<CRefCountedObject<ViewEventRegistration>>(a2 + 48);
}
