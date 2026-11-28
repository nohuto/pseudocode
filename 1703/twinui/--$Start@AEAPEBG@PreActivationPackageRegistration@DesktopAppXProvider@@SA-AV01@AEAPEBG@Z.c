/*
 * XREFs of ??$Start@AEAPEBG@PreActivationPackageRegistration@DesktopAppXProvider@@SA?AV01@AEAPEBG@Z @ 0x1801F6848
 * Callers:
 *     ?RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBGKPEA_N@Z @ 0x1801F8F6C (-RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBGKPEA_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F6A34 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@PreActivationPackageRegistration@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x1801F957C (-StartActivity@PreActivationPackageRegistration@DesktopAppXProvider@@QEAAXPEBG@Z.c)
 */

DesktopAppXProvider::PreActivationPackageRegistration *__fastcall DesktopAppXProvider::PreActivationPackageRegistration::Start<unsigned short const * &>(
        DesktopAppXProvider::PreActivationPackageRegistration *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "PreActivationPackageRegistration",
    a3);
  result->__vftable = (DesktopAppXProvider::PreActivationPackageRegistration_vtbl *)DesktopAppXProvider::PreActivationPackageRegistration::`vftable';
  DesktopAppXProvider::PreActivationPackageRegistration::StartActivity(result, *<args_0>);
  return result;
}
