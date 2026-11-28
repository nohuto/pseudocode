/*
 * XREFs of UsbDevice_CompleteEndpointsConfigure @ 0x1C0008F20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 */

void __fastcall UsbDevice_CompleteEndpointsConfigure(__int64 a1)
{
  _IRP *v1; // rbx

  v1 = *(_IRP **)(a1 + 360);
  *(_QWORD *)(a1 + 360) = 0LL;
  v1->IoStatus.Status = 0;
  v1->IoStatus.Information = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x23u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      v1);
  IofCompleteRequest(v1, 0);
}
