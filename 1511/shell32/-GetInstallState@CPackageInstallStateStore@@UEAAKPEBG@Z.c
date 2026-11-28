/*
 * XREFs of ?GetInstallState@CPackageInstallStateStore@@UEAAKPEBG@Z @ 0x1803F1010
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
