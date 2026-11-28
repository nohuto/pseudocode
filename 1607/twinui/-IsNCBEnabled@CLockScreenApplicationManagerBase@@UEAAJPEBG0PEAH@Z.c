/*
 * XREFs of ?IsNCBEnabled@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAH@Z @ 0x180592F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsNCBEnabled(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  return IsNCBEnabledForApplication(a2, a3, a4);
}
