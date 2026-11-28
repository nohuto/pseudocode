/*
 * XREFs of ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1802E0CC4
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsWindowServiceSupportedWithDelegationToAppWindow(
        IShellBrokeredOperations *hwnd,
        const _GUID *a2,
        const _GUID *a3)
{
  HRESULT v4; // ebx
  IShellBrokeredOperations *ModernAppWindow; // rax
  const _GUID *v6; // r8

  v4 = IsWindowServiceSupported(hwnd, (HWND__ *)&SID_InputPaneEventHandler, a3);
  if ( v4 < 0 )
  {
    ModernAppWindow = (IShellBrokeredOperations *)GetModernAppWindow(hwnd);
    if ( ModernAppWindow )
      return (unsigned int)IsWindowServiceSupported(ModernAppWindow, (HWND__ *)&SID_InputPaneEventHandler, v6);
  }
  return (unsigned int)v4;
}
