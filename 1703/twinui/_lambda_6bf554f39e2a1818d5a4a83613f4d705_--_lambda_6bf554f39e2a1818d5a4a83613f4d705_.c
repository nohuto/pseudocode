/*
 * XREFs of _lambda_6bf554f39e2a1818d5a4a83613f4d705_::_lambda_6bf554f39e2a1818d5a4a83613f4d705_ @ 0x18019F35C
 * Callers:
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x1801A1634 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_6bf554f39e2a1818d5a4a83613f4d705_::_lambda_6bf554f39e2a1818d5a4a83613f4d705_(
        const AgileGitPtr *<marshaledAppCrusher>,
        const Microsoft::WRL::ComPtr<IApplicationView> *<spView>,
        const Microsoft::WRL::ComPtr<IImmersiveApplication> *<spApp>,
        const AgileGitPtr *<fShouldClose>,
        const bool *<fShouldTransferForeground>,
        const bool *a6)
{
  IApplicationView *ptr; // rcx

  ptr = <spView>->ptr_;
  <marshaledAppCrusher>->_spAgileReference.ptr_ = (IAgileReference *)<spView>->ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
  <marshaledAppCrusher>[1]._spAgileReference.ptr_ = (IAgileReference *)<spApp>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<marshaledAppCrusher>[1]);
  <marshaledAppCrusher>[2]._spAgileReference.ptr_ = <fShouldClose>->_spAgileReference.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<marshaledAppCrusher>[2]);
  LOBYTE(<marshaledAppCrusher>[3]._spAgileReference.ptr_) = *<fShouldTransferForeground>;
  BYTE1(<marshaledAppCrusher>[3]._spAgileReference.ptr_) = *a6;
}
