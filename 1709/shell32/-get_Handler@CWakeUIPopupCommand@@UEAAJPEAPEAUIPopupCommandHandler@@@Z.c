/*
 * XREFs of ?get_Handler@CWakeUIPopupCommand@@UEAAJPEAPEAUIPopupCommandHandler@@@Z @ 0x1803FA8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CWakeUIPopupCommand::get_Handler(CWakeUIPopupCommand *this, struct IPopupCommandHandler **a2)
{
  struct IPopupCommandHandler **v2; // rbx

  v2 = (struct IPopupCommandHandler **)((char *)this + 24);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 3);
  *a2 = *v2;
  return 0LL;
}
