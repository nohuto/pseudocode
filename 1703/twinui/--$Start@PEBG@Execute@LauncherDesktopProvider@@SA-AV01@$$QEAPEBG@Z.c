/*
 * XREFs of ??$Start@PEBG@Execute@LauncherDesktopProvider@@SA?AV01@$$QEAPEBG@Z @ 0x1801B8050
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801B80F4 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@Execute@LauncherDesktopProvider@@QEAAXPEBG@Z @ 0x1801B9C18 (-StartActivity@Execute@LauncherDesktopProvider@@QEAAXPEBG@Z.c)
 */

LauncherDesktopProvider::Execute *__fastcall LauncherDesktopProvider::Execute::Start<unsigned short const *>(
        LauncherDesktopProvider::Execute *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "Execute",
    a3);
  result->__vftable = (LauncherDesktopProvider::Execute_vtbl *)LauncherDesktopProvider::Execute::`vftable';
  LauncherDesktopProvider::Execute::StartActivity(result, *<args_0>);
  return result;
}
