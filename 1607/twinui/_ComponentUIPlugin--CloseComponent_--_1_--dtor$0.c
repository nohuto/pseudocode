/*
 * XREFs of _ComponentUIPlugin::CloseComponent_::_1_::dtor$0 @ 0x180304AE5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIPlugin::CloseComponent_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 104));
}
