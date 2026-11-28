/*
 * XREFs of ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A31C
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$12 @ 0x18013C3C4 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$12.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CInputDialExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180140FF2 (_Microsoft--WRL--Details--MakeAndInitialize_CInputDialExperienceManager_IInspectable_IServicePro.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$12 @ 0x18029D66E (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::~ComPtr<CInputDialExperienceManager>(
        Microsoft::WRL::ComPtr<CInputDialExperienceManager> *this)
{
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(this);
}
