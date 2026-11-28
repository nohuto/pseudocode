/*
 * XREFs of ??1?$CTSmartObj@PEAXV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyLocalMem@@@@@@QEAA@XZ @ 0x1802CB32C
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$0 @ 0x1802D7F60 (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$1 @ 0x1802D7F6C (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$2 @ 0x1802D7F78 (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$2.c)
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$3 @ 0x1802D7F84 (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$3.c)
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$4 @ 0x1802D7F90 (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$5 @ 0x1802D7F9C (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$5.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1804CF408 (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CTSmartObj<void *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>::~CTSmartObj<void *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return LocalFree(v2);
}
