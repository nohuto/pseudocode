/*
 * XREFs of ?TransferToCurrentThread@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ @ 0x180268880
 * Callers:
 *     ?OnViewShown@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180267AF0 (-OnViewShown@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180265A2C (--0-$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_180265A2C.c)
 */

JumpViewProvider::ShowJumpViewActivity *__fastcall JumpViewProvider::ShowJumpViewActivity::TransferToCurrentThread(
        JumpViewProvider::ShowJumpViewActivity *this,
        JumpViewProvider::ShowJumpViewActivity *result)
{
  wil::ActivityBase<JumpViewProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<JumpViewProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    this,
    this->m_pActivityData->m_State == Started);
  result->__vftable = (JumpViewProvider::ShowJumpViewActivity_vtbl *)JumpViewProvider::ShowJumpViewActivity::`vftable';
  return result;
}
