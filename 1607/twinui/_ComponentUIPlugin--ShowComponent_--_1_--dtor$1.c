/*
 * XREFs of _ComponentUIPlugin::ShowComponent_::_1_::dtor$1 @ 0x1803052AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIPlugin::ShowComponent_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 32));
}
