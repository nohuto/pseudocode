/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180384780
 * Callers:
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1803847B0 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x18038573C (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180385E68 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180386370 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 * Callees:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18008F8F0 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1803846C0 (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CPerUserGlobalMutex::InitializeAndLock(
        WCHAR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        DWORD a4)
{
  __int64 result; // rax

  result = CPerUserGlobalMutex::Initialize((CPerUserGlobalMutex *)this, a2, a3);
  if ( (int)result >= 0 )
    return CBaseMutex::Lock(this + 4, a4);
  return result;
}
