/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801611C4
 * Callers:
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x1801149E0 (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$3 @ 0x180114A14 (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$3.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1_____lambda_2e65af918980dba5b69be6ba8db03fd1____::_1_::dtor$2 @ 0x1802D26FC (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03_ea_1802D26FC.c)
 *     __lambda_2e65af918980dba5b69be6ba8db03fd1_::_lambda_2e65af918980dba5b69be6ba8db03fd1__::_1_::dtor$0 @ 0x1802D44E3 (__lambda_2e65af918980dba5b69be6ba8db03fd1_--_lambda_2e65af918980dba5b69be6ba8db03fd1__--_1_--dto.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x1802DB39B (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$6 @ 0x1802DB910 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$6.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x1802DBCD9 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$25 @ 0x1802E1305 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$25.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *this)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(this);
}
