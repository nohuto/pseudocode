/*
 * XREFs of ??1PreActivationPackageRegistration@DesktopAppXProvider@@QEAA@XZ @ 0x1801F7050
 * Callers:
 *     _ApplicationIdentityInfo::RegisterPackageByPackageFamilyName_::_1_::dtor$0 @ 0x1801F915C (_ApplicationIdentityInfo--RegisterPackageByPackageFamilyName_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F78CC (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DesktopAppXProvider::PreActivationPackageRegistration::~PreActivationPackageRegistration(
        DesktopAppXProvider::PreActivationPackageRegistration *this)
{
  this->__vftable = (DesktopAppXProvider::PreActivationPackageRegistration_vtbl *)DesktopAppXProvider::PreActivationPackageRegistration::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
