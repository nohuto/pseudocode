/*
 * XREFs of ??$Start@AEAPEBG@PreActivationPackageRegistration@DesktopAppXProvider@@SA?AV01@AEAPEBG@Z @ 0x1802FB38C
 * Callers:
 *     ?RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBG@Z @ 0x1802FD9C0 (-RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBG@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802FB688 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@PreActivationPackageRegistration@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x1802FDF88 (-StartActivity@PreActivationPackageRegistration@DesktopAppXProvider@@QEAAXPEBG@Z.c)
 */

DesktopAppXProvider::PreActivationPackageRegistration *__fastcall DesktopAppXProvider::PreActivationPackageRegistration::Start<unsigned short const * &>(
        DesktopAppXProvider::PreActivationPackageRegistration *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DesktopAppXProvider::PreActivationPackageRegistration::`vftable';
  DesktopAppXProvider::PreActivationPackageRegistration::StartActivity(this, *a2);
  return this;
}
