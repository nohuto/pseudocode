/*
 * XREFs of ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1801C4004
 * Callers:
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_ @ 0x1801C34FC (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_.c)
 *     __lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1__::_1_::dtor$5 @ 0x1801C35F9 (__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--__lambda_6f49b1e4ea137c1b51d700a8f0ea28_ea_1801C35F9.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801D1AC4 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$0 @ 0x1801D1D57 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$10 @ 0x1801D1DCF (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$10.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B86CC (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFolder::~LaunchFolder(LauncherDesktopProvider::LaunchFolder *this)
{
  this->__vftable = (LauncherDesktopProvider::LaunchFolder_vtbl *)LauncherDesktopProvider::LaunchFolder::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
