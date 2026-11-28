/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A5F4
 * Callers:
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x180140F00 (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$1 @ 0x180140F0C (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$1.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b16bdaa6914bf4860f83efdfd83d32c0___::CTaskWrapper__lambda_b16bdaa6914bf4860f83efdfd83d32c0_____lambda_b16bdaa6914bf4860f83efdfd83d32c0____::_1_::dtor$2 @ 0x1802FE3CC (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b16bdaa6914bf4860f83efdfd83d3_ea_1802FE3CC.c)
 *     __lambda_b16bdaa6914bf4860f83efdfd83d32c0_::_lambda_b16bdaa6914bf4860f83efdfd83d32c0__::_1_::dtor$0 @ 0x18030047C (__lambda_b16bdaa6914bf4860f83efdfd83d32c0_--_lambda_b16bdaa6914bf4860f83efdfd83d32c0__--_1_--dto.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x180306CB7 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$6 @ 0x180307290 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$6.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x1803076D8 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$24 @ 0x18030CCFC (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *this)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(this);
}
