/*
 * XREFs of ?get_Handler@CAppCrusherPopupCommand@@UEAAJPEAPEAUIPopupCommandHandler@@@Z @ 0x18048EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppCrusherPopupCommand::get_Handler(
        CAppCrusherPopupCommand *this,
        struct IPopupCommandHandler **a2)
{
  struct IPopupCommandHandler **v2; // rbx

  v2 = (struct IPopupCommandHandler **)((char *)this + 24);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 3);
  *a2 = *v2;
  return 0LL;
}
