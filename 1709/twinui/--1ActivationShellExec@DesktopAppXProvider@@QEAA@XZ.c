/*
 * XREFs of ??1ActivationShellExec@DesktopAppXProvider@@QEAA@XZ @ 0x1801D9180
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$5 @ 0x1801DA743 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$5.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D98C4 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall DesktopAppXProvider::ActivationShellExec::~ActivationShellExec(
        DesktopAppXProvider::ActivationShellExec *this)
{
  this->__vftable = (DesktopAppXProvider::ActivationShellExec_vtbl *)DesktopAppXProvider::ActivationShellExec::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
