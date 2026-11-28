/*
 * XREFs of _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$1 @ 0x18030554F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 216));
}
