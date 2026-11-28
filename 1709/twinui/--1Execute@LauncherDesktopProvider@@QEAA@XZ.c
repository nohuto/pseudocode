/*
 * XREFs of ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x18000E6C0
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$2 @ 0x180113C2C (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$2.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x180198090 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     _CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor$2 @ 0x1801989E4 (_CDesktopAppXFileTypeExecuteCommand--ActivateApplication_--_1_--dtor$2.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x180198B40 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     _CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor$2 @ 0x180198EAA (_CDesktopAppXProtocolExecuteCommand--ActivateApplication_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E5E8 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall LauncherDesktopProvider::Execute::~Execute(LauncherDesktopProvider::Execute *this)
{
  this->__vftable = (LauncherDesktopProvider::Execute_vtbl *)LauncherDesktopProvider::Execute::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
