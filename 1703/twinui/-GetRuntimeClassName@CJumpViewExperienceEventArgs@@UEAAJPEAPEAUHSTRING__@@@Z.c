/*
 * XREFs of ?GetRuntimeClassName@CJumpViewExperienceEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180267180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CJumpViewExperienceEventArgs::GetRuntimeClassName(
        CJumpViewExperienceEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.JumpViewExperienceEventArgs", 0x3Du, runtimeName);
}
