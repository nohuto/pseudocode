/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF0
 * Callers:
 *     _CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e____::_1_::dtor$0 @ 0x180112209 (_CreationThreadDispatcher--RunSync__lambda_34d51e83e27445202184f0553d7b5d6e____--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run_::_1_::dtor$0 @ 0x180113149 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___--Run_-.c)
 *     _CSingleViewShellExperience::RegisterAumid_::_1_::dtor$3 @ 0x18011321A (_CSingleViewShellExperience--RegisterAumid_--_1_--dtor$3.c)
 *     _CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f____::_1_::dtor$0 @ 0x180237FC0 (_CreationThreadDispatcher--RunSync__lambda_620fab845372f925cb1aff4ccf84347f____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>>(
        Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *this)
{
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(this);
}
