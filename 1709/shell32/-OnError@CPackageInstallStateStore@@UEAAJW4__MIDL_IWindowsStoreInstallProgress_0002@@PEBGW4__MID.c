/*
 * XREFs of ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x180384AD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     McTemplateU0zq @ 0x18028AB74 (McTemplateU0zq.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x18038573C (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x1803859C8 (-_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180386260 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1804BE328 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnError(__int64 a1, int a2, const wchar_t *a3, __int64 a4, int a5)
{
  unsigned int v7; // ebx
  char v8; // di
  __int64 v9; // r8
  unsigned int InstallationError; // ebp
  const unsigned __int16 *v11; // rdx
  CPackageInstallStateStore *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v16; // [rsp+30h] [rbp-38h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    McTemplateU0zq(a1, &TileManagement_PackageInfo_InstallFailed, a3, a5);
  v7 = 0;
  if ( a2 != 2 && a5 != -1069588477 )
  {
    v8 = 1;
    if ( a2 == 1 )
    {
      v16 = 2;
      v9 = 0LL;
    }
    else
    {
      InstallationError = CPackageInstallStateStore::_GetInstallationError((CPackageInstallStateStore *)a1, a5);
      if ( CPackageInstallStateStore::_GetCurrentInstallationState(v12, v11, a3) != 8
        || (a1 = InstallationError + 2147009292, (unsigned int)a1 > 1) )
      {
        v8 = 0;
      }
      if ( InstallationError != -1069600752 && !v8 )
      {
        v16 = 0;
        v14 = InstallationError;
        v9 = 0xFFFFFFFFLL;
        return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, v9, v14, 0, 0, v16);
      }
      LOBYTE(v13) = InstallationError == -1069600752;
      MaybeShowActivationErrorPopupIfCritical(InstallationError, v13);
      v9 = 7LL;
      v16 = 0;
    }
    v14 = 0LL;
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, v9, v14, 0, 0, v16);
  }
  return v7;
}
