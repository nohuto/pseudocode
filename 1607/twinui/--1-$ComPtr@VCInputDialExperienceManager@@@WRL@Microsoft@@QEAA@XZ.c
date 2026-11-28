/*
 * XREFs of ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802762DC
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$11 @ 0x1801F7FB6 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$11.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CInputDialExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FCF30 (_Microsoft--WRL--Details--MakeAndInitialize_CInputDialExperienceManager_IInspectable_IServicePro.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$11 @ 0x18039CA9F (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::~ComPtr<CInputDialExperienceManager>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(a1);
}
