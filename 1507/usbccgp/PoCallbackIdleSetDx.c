/*
 * XREFs of PoCallbackIdleSetDx @ 0x1C0005B10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 */

void __fastcall PoCallbackIdleSetDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _KEVENT *Context)
{
  WPP_RECORDER_SF_d(
    *((_QWORD *)DeviceObject->DeviceExtension + 172),
    4,
    3,
    36,
    (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
    PowerState.SystemState);
  KeSetEvent(Context, 0, 0);
}
