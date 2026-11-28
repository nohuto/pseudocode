/*
 * XREFs of ??$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x1802EDCF0
 * Callers:
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802F6BE8 (-_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand> *v2; // rax
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand> *v3; // rbx

  v2 = (CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand> *)operator new(
                                                                                       0x30uLL,
                                                                                       &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(
      &v2->CLauncherTipContextMenu::LauncherTipShutdownMenuCommand,
      0,
      sizeof(v2->CLauncherTipContextMenu::LauncherTipShutdownMenuCommand));
    v3->spszCommandName._pszStringData = 0LL;
    v3->spszCommandName._cchStringData = 0LL;
    v3->spszCommandName._cchStringDataCapacity = 0LL;
    v3->_cRef = 0;
    v3->__vftable = (CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>_vtbl *)CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  result->ptr_ = (IAppLayoutItem *)v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
