/*
 * XREFs of _ViewEventDispatcher::_RaiseViewEvent_::_1_::dtor$1 @ 0x1801F8E2F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewEventDispatcher::_RaiseViewEvent_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(__int64 **)(a2 + 64));
}
