/*
 * XREFs of ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x1801B67F4
 * Callers:
 *     AssociationWarningPrompt @ 0x1801B7938 (AssociationWarningPrompt.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E5E8 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall LauncherDesktopProvider::AssociationWarningPrompt::~AssociationWarningPrompt(
        LauncherDesktopProvider::AssociationWarningPrompt *this)
{
  this->__vftable = (LauncherDesktopProvider::AssociationWarningPrompt_vtbl *)LauncherDesktopProvider::AssociationWarningPrompt::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
