/*
 * XREFs of ??1GetManifestedExecutable@DesktopAppXProvider@@QEAA@XZ @ 0x1801F7028
 * Callers:
 *     _ApplicationIdentityInfo::GetManifestedExecutable_::_1_::dtor$0 @ 0x1801F7D76 (_ApplicationIdentityInfo--GetManifestedExecutable_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F7968 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall DesktopAppXProvider::GetManifestedExecutable::~GetManifestedExecutable(
        DesktopAppXProvider::GetManifestedExecutable *this)
{
  this->__vftable = (DesktopAppXProvider::GetManifestedExecutable_vtbl *)DesktopAppXProvider::GetManifestedExecutable::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
