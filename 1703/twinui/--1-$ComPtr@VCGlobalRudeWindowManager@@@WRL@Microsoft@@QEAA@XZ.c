/*
 * XREFs of ??1?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018AEC0
 * Callers:
 *     _GlobalRudeWindowManager_CreateInstance_::_1_::dtor$0 @ 0x180140678 (_GlobalRudeWindowManager_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWindowManager_IRudeWindowWin32Functions_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180140684 (_Microsoft--WRL--Details--MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWindowManager_IR.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::~ComPtr<CGlobalRudeWindowManager>(
        Microsoft::WRL::ComPtr<CGlobalRudeWindowManager> *this)
{
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(this);
}
