/*
 * XREFs of ?IsApplicationTransitionAnimationEnabled@@YA_NXZ @ 0x1801B178C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B11B0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ @ 0x1801B1510 (-EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ.c)
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B1B70 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     <none>
 */

char __fastcall IsApplicationTransitionAnimationEnabled()
{
  TRIBIT v0; // eax
  char v1; // bl
  unsigned int dataByteCount; // [rsp+50h] [rbp+8h] BYREF
  unsigned int type; // [rsp+58h] [rbp+10h] BYREF
  unsigned int data; // [rsp+60h] [rbp+18h] BYREF

  v0 = s_shouldUse;
  v1 = 1;
  if ( s_shouldUse )
  {
LABEL_7:
    if ( v0 == TRIBIT_TRUE )
      return v1;
    return 0;
  }
  type = 0;
  dataByteCount = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"ApplicationTransitionAnimation",
         0x10010u,
         &type,
         &data,
         &dataByteCount) )
  {
    v0 = TRIBIT_TRUE;
    s_shouldUse = TRIBIT_TRUE;
    goto LABEL_7;
  }
  if ( data != 1 )
  {
    s_shouldUse = TRIBIT_FALSE;
    return 0;
  }
  s_shouldUse = TRIBIT_TRUE;
  return v1;
}
