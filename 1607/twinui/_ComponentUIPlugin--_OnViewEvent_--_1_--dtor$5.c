/*
 * XREFs of _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$5 @ 0x1803061C7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIPlugin::_OnViewEvent_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 120));
}
