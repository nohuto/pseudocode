/*
 * XREFs of ?GetRuntimeClassName@DesktopContactCardExperience@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802300E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DesktopContactCardExperience::GetRuntimeClassName(
        DesktopContactCardExperience *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Desktop.ContactCardExperience", 0x2Eu, runtimeName);
}
