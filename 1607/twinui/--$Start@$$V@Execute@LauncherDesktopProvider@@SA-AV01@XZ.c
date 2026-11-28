/*
 * XREFs of ??$Start@$$V@Execute@LauncherDesktopProvider@@SA?AV01@XZ @ 0x1802C04E4
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1802C0D30 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C051C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@Execute@LauncherDesktopProvider@@QEAAXXZ @ 0x1802C1FA4 (-StartActivity@Execute@LauncherDesktopProvider@@QEAAXXZ.c)
 */

LauncherDesktopProvider::Execute *__fastcall LauncherDesktopProvider::Execute::Start<>(
        LauncherDesktopProvider::Execute *this)
{
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &LauncherDesktopProvider::Execute::`vftable';
  LauncherDesktopProvider::Execute::StartActivity(this);
  return this;
}
