/*
 * XREFs of ??$Start@AEAPEBGPEBG@Activation@DesktopAppXProvider@@SA?AV01@AEAPEBG$$QEAPEBG@Z @ 0x1802FB3D4
 * Callers:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KPEAPEAX@Z @ 0x1802FBFD0 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KPEAPEAX@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802FB688 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x1802FDC7C (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
 */

DesktopAppXProvider::Activation *__fastcall DesktopAppXProvider::Activation::Start<unsigned short const * &,unsigned short const *>(
        DesktopAppXProvider::Activation *this,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3)
{
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DesktopAppXProvider::Activation::`vftable';
  DesktopAppXProvider::Activation::StartActivity(this, *a2, *a3);
  return this;
}
