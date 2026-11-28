/*
 * XREFs of ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180160F1C
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$12 @ 0x180111CC6 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$12.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CInputDialExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x180114B2C (_Microsoft--WRL--Details--MakeAndInitialize_CInputDialExperienceManager_IInspectabl_ea_180114B2C.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$12 @ 0x180283C8D (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::~ComPtr<CInputDialExperienceManager>(
        Microsoft::WRL::ComPtr<CInputDialExperienceManager> *this)
{
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(this);
}
