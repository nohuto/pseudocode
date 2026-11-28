/*
 * XREFs of ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003A0D4
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18003C268 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x1801CE350 (-EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z.c)
 *     ?ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z @ 0x1801D0950 (-ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x1801D1880 (-SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z.c)
 *     ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x1801D19B0 (-SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall BroadcastDVRComponent::IsMRPInstalled(BroadcastDVRComponent *this)
{
  if ( MFStartup(0x20070u, 0) < 0 )
    return 0;
  MFShutdown();
  return 1;
}
