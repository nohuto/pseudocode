/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x180300F2C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWindowExperienceManager_____ptr64_const_std::shared_ptr_ViewInfoAuto__&___ptr64_enum_ModalExperienceDialogConfigFlags_&___ptr64__::_1_::dtor$0 @ 0x1802FF0D6 (_Microsoft--WRL--Details--MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWin.c)
 *     _ViewInfo::ViewInfo_::_1_::dtor$3 @ 0x180300D49 (_ViewInfo--ViewInfo_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$19 @ 0x18030CCF0 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$19.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(
        Microsoft::WRL::ComPtr<ModalExperienceDialog> *this)
{
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(this);
}
