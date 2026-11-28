/*
 * XREFs of ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1802CB6C4
 * Callers:
 *     _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_ @ 0x1802CABF0 (_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_.c)
 *     __lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d__::_1_::dtor$5 @ 0x1802CAC9D (__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--__lambda_0d80ebe1abb20a382bac705a2f7d6a_ea_1802CAC9D.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D866C (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$0 @ 0x1802D8908 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$10 @ 0x1802D8980 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$10.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802C0C90 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFolder::~LaunchFolder(LauncherDesktopProvider::LaunchFolder *this)
{
  *(_QWORD *)this = &LauncherDesktopProvider::LaunchFolder::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
