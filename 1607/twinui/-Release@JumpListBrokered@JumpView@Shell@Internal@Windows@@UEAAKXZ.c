/*
 * XREFs of ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x180032D30
 * Callers:
 *     ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x1801E2520 (-Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@CJumpViewExperienceEventArgs@@WBA@EAAKXZ @ 0x1801E3F30 (-Release@CJumpViewExperienceEventArgs@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::Release(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
