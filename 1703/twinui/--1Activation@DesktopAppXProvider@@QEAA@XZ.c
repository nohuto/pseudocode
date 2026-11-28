/*
 * XREFs of ??1Activation@DesktopAppXProvider@@QEAA@XZ @ 0x1801F6FB0
 * Callers:
 *     _DesktopAppXActivator::ActivateWithOptions_::_1_::dtor$0 @ 0x1801F7361 (_DesktopAppXActivator--ActivateWithOptions_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F78CC (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DesktopAppXProvider::Activation::~Activation(DesktopAppXProvider::Activation *this)
{
  this->__vftable = (DesktopAppXProvider::Activation_vtbl *)DesktopAppXProvider::Activation::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
