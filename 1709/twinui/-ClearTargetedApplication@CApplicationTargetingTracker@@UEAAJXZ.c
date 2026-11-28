/*
 * XREFs of ?ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ @ 0x180195B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x18015D21C (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 */

__int64 __fastcall CApplicationTargetingTracker::ClearTargetedApplication(CApplicationTargetingTracker *this)
{
  CApplicationTargetingTracker::_OnTargetChanged(
    (CApplicationTargetingTracker *)((char *)this - 144),
    ATT_NOTARGET,
    0LL);
  return 0LL;
}
