/*
 * XREFs of _MsaWindowManagerImpl::SubscribeToServices_::_1_::dtor$1 @ 0x1801F52F9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MsaWindowManagerImpl::SubscribeToServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 56));
}
