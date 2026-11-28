/*
 * XREFs of ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D2000
 * Callers:
 *     <none>
 * Callees:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D866C (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1802D9DA0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::LaunchFolderAsync(__int64 a1, void *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CBrokeredLauncher::_ValidatePointerAndSetError(a2);
  if ( (int)result >= 0 )
    return CBrokeredLauncher::_LaunchFolderAsync(a2, 0LL, a3);
  return result;
}
