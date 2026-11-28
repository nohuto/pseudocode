/*
 * XREFs of ??1PreActivationPackageRegistration@DesktopAppXProvider@@QEAA@XZ @ 0x1802FBE80
 * Callers:
 *     _ApplicationIdentityInfo::RegisterPackageByPackageFamilyName_::_1_::dtor$0 @ 0x1802FDBB1 (_ApplicationIdentityInfo--RegisterPackageByPackageFamilyName_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FC510 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DesktopAppXProvider::PreActivationPackageRegistration::~PreActivationPackageRegistration(
        DesktopAppXProvider::PreActivationPackageRegistration *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::PreActivationPackageRegistration::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
