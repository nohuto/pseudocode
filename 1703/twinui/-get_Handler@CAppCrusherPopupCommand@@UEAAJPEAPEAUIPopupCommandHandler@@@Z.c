/*
 * XREFs of ?get_Handler@CAppCrusherPopupCommand@@UEAAJPEAPEAUIPopupCommandHandler@@@Z @ 0x1801A2900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppCrusherPopupCommand::get_Handler(EDPPopupCommand *this, IPopupCommandHandler **ppHandler)
{
  Microsoft::WRL::ComPtr<IPopupCommandHandler> *p_spHandler; // rbx

  p_spHandler = &this->_spHandler;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spHandler);
  *ppHandler = p_spHandler->ptr_;
  return 0LL;
}
