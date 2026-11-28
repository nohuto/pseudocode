/*
 * XREFs of ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x18018973C
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$8 @ 0x18013E4CA (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$8.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$1 @ 0x18013E67A (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$1.c)
 *     _CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____::_1_::dtor$0 @ 0x1801403EC (_CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$5 @ 0x1801404F8 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$1 @ 0x1801ECA7B (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::_EnterpriseChromeServiceProvider_::_1_::dtor$5 @ 0x180255170 (_EnterpriseChromeServiceProvider--_EnterpriseChromeServiceProvider_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::~ComPtr<CreationThreadDispatcher>(
        Microsoft::WRL::ComPtr<CreationThreadDispatcher> *this)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(this);
}
