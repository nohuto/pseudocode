/*
 * XREFs of ?IsClassicApplication@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4ZBID@@@Z @ 0x180187A1C
 * Callers:
 *     ShouldWindowBeConsideredForRecovery @ 0x18018796C (ShouldWindowBeConsideredForRecovery.c)
 * Callees:
 *     ?IsHighZOrderBand@ZBandHelpers@@YA_NW4ZBID@@@Z @ 0x180187AF4 (-IsHighZOrderBand@ZBandHelpers@@YA_NW4ZBID@@@Z.c)
 *     ?ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z @ 0x1801938C8 (-ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z.c)
 */

char __fastcall CApplicationManagerUtility::IsClassicApplication(ShellManagedWindowHelper *a1, __int64 a2)
{
  char v2; // bl
  HWND v4; // rdx
  char result; // al

  v2 = 0;
  if ( (_DWORD)a2 == 1 || (result = ZBandHelpers::IsHighZOrderBand((unsigned int)a2)) != 0 )
  {
    if ( !(unsigned int)IsShellManagedWindow(a1, a2)
      || ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(a1, v4) )
    {
      return 1;
    }
    return v2;
  }
  return result;
}
