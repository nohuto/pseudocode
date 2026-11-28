/*
 * XREFs of ??1?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180161AEC
 * Callers:
 *     _RudeWindowManager_CreateInstance_::_1_::dtor$0 @ 0x1801148DE (_RudeWindowManager_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CRudeWindowManager_CRudeWindowManager_IRudeWindowWin32Functions_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x180114912 (_Microsoft--WRL--Details--MakeAndInitialize_CRudeWindowManager_CRudeWindowManager_I_ea_180114912.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CRudeWindowManager>::~ComPtr<CRudeWindowManager>(
        Microsoft::WRL::ComPtr<CRudeWindowManager> *this)
{
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(this);
}
