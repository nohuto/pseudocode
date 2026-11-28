/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180161690
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run_::_1_::dtor$0 @ 0x180110B9E (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___--Run_-.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$6 @ 0x180110BF8 (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$6.c)
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$0 @ 0x180112AEC (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$0.c)
 *     __lambda_c9702120b4ef8cddd067dfe5983d3186_::operator()_::_1_::dtor$0 @ 0x180444806 (__lambda_c9702120b4ef8cddd067dfe5983d3186_--operator()_--_1_--dtor$0.c)
 *     __lambda_e5b68feff4d94a6a4e6a60a90b357e42_::operator()_::_1_::dtor$0 @ 0x1804448FE (__lambda_e5b68feff4d94a6a4e6a60a90b357e42_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::~ComPtr<IVirtualDesktopNotification>(
        Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(this);
}
