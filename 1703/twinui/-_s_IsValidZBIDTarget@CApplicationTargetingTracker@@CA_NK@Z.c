/*
 * XREFs of ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x1800CDB04
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180066910 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CApplicationTargetingTracker::_s_IsValidZBIDTarget(unsigned int dwZBid)
{
  int v1; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( dwZBid <= 0x12 )
  {
    v1 = 393554;
    if ( _bittest(&v1, dwZBid) )
      return 1;
  }
  return result;
}
