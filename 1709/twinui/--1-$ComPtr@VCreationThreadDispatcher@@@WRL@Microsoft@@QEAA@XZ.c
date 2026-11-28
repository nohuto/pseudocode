/*
 * XREFs of ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x180160594
 * Callers:
 *     _CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____::_1_::dtor$0 @ 0x1800F69BB (_CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$1 @ 0x1801107FB (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$5 @ 0x180113B0C (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$1 @ 0x1801CCBE4 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::_EnterpriseChromeServiceProvider_::_1_::dtor$5 @ 0x180238190 (_EnterpriseChromeServiceProvider--_EnterpriseChromeServiceProvider_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::~ComPtr<CreationThreadDispatcher>(
        Microsoft::WRL::ComPtr<CreationThreadDispatcher> *this)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(this);
}
