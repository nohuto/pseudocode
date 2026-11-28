/*
 * XREFs of ?GetRuntimeClassName@RadialControllerMenuItemInvokedArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C6BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall RadialControllerMenuItemInvokedArgs::GetRuntimeClassName(
        RadialControllerMenuItemInvokedArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.RadialControllerMenuItemInvokedArgs", 0x3Au, runtimeName);
}
