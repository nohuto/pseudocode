/*
 * XREFs of ?OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801B79D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180184C14 (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 */

__int64 __fastcall CApplicationTargetingTracker::OverrideTargetedApplication(
        CApplicationTargetingTracker *this,
        IImmersiveApplication *pApp)
{
  int v4; // ebx
  int fVisible; // [rsp+38h] [rbp+10h] BYREF

  v4 = pApp->IsVisible(pApp, &fVisible);
  if ( v4 >= 0 )
  {
    if ( fVisible )
    {
      v4 = 0;
      CApplicationTargetingTracker::_OnTargetChanged(
        (CApplicationTargetingTracker *)((char *)this - 104),
        ATT_IMMERSIVE,
        pApp);
    }
    else
    {
      return (unsigned int)-2147019873;
    }
  }
  return (unsigned int)v4;
}
