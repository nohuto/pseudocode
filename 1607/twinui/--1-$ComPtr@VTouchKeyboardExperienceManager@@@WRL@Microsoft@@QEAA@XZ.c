/*
 * XREFs of ??1?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180276624
 * Callers:
 *     _TouchKeyboardExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x1801FCB83 (_TouchKeyboardExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalWindowExperienceManager_ModalWindowExperienceManager_unsigned_short_const_(&___ptr64)[45]__GUID_const_&___ptr64__::_1_::dtor$0 @ 0x1801FCB95 (_Microsoft--WRL--Details--MakeAndInitialize_ModalWindowExperienceManager_ModalWindowExperienceMa.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchKeyboardExperienceManager_TouchKeyboardExperienceManager__::_1_::dtor$0 @ 0x1801FCC43 (_Microsoft--WRL--Details--MakeAndInitialize_TouchKeyboardExperienceManager_TouchKeyboardExperien.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_539c63bad31b037bc274e99425a04f45___::CTaskWrapper__lambda_539c63bad31b037bc274e99425a04f45_____lambda_539c63bad31b037bc274e99425a04f45____::_1_::dtor$2 @ 0x18040B714 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_539c63bad31b037bc274e99425a04_ea_18040B714.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x180412442 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$10 @ 0x180412A74 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$10.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x180412E7B (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$20 @ 0x18041779F (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$20.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$23 @ 0x1804177AB (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$23.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::~ComPtr<TouchKeyboardExperienceManager>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
