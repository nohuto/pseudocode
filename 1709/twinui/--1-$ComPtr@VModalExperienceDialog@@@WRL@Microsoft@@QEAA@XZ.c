/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1802D531C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWindowExperienceManager_____ptr64_std::shared_ptr_ViewInfoAuto__&___ptr64_enum_ModalExperienceDialogConfigFlags_&___ptr64__::_1_::dtor$2 @ 0x1802D3581 (_Microsoft--WRL--Details--MakeAndInitialize_ModalExperienceDialog_ModalExperienceDi_ea_1802D3581.c)
 *     _ViewInfo::ViewInfo_::_1_::dtor$3 @ 0x1802D510D (_ViewInfo--ViewInfo_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$20 @ 0x1802E12F9 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(
        Microsoft::WRL::ComPtr<ModalExperienceDialog> *this)
{
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(this);
}
