/*
 * XREFs of ??1?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018AEF0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CRudeWindowManager_CRudeWindowManager_IRudeWindowWin32Functions_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18013D276 (_Microsoft--WRL--Details--MakeAndInitialize_CRudeWindowManager_CRudeWindowManager_IRudeWindowWin.c)
 *     _RudeWindowManager_CreateInstance_::_1_::dtor$0 @ 0x1801412FF (_RudeWindowManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CRudeWindowManager>::~ComPtr<CRudeWindowManager>(
        Microsoft::WRL::ComPtr<CRudeWindowManager> *this)
{
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(this);
}
