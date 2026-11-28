/*
 * XREFs of ?GetInstallState@CPackageInstallStateStore@@UEAAKPEBG@Z @ 0x180414DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPackageInstallStateStore::GetInstallState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  return CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2);
}
