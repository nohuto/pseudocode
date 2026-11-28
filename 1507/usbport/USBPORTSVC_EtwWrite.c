/*
 * XREFs of USBPORTSVC_EtwWrite @ 0x1C001D1D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORTSVC_EtwWrite(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  if ( !EtwEventEnabled(EtwRegHandle, a2) )
    return 0;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  UserData->Ptr = a1 - 1184;
  *(_QWORD *)&UserData->Size = 20LL;
  return EtwWrite(EtwRegHandle, a2, a3, a4, UserData);
}
