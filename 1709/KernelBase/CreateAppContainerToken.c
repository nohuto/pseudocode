/*
 * XREFs of CreateAppContainerToken @ 0x1800068D0
 * Callers:
 *     <none>
 * Callees:
 *     BasepCreateLowBox @ 0x18000C680 (BasepCreateLowBox.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

__int64 __fastcall CreateAppContainerToken(void *a1)
{
  int LowBox; // eax

  LowBox = BasepCreateLowBox(a1);
  if ( LowBox >= 0 )
    return 1LL;
  BaseSetLastNTError((unsigned int)LowBox);
  return 0LL;
}
