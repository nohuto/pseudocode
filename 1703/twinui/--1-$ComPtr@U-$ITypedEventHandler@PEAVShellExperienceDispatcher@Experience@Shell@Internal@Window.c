/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18018801C
 * Callers:
 *     _CSingleViewShellExperience::RegisterAumid_::_1_::dtor$3 @ 0x18013BE21 (_CSingleViewShellExperience--RegisterAumid_--_1_--dtor$3.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run_::_1_::dtor$0 @ 0x18013F29C (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___--Run_-.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run_::_1_::dtor$0 @ 0x18013FDFC (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___--Run_-.c)
 *     _CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f____::_1_::dtor$0 @ 0x180254FA0 (_CreationThreadDispatcher--RunSync__lambda_620fab845372f925cb1aff4ccf84347f____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>>(
        Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *this)
{
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(this);
}
