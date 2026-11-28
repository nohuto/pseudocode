/*
 * XREFs of PoCallbackIdleSetDx @ 0x1C00058C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 */

void __fastcall PoCallbackIdleSetDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _KEVENT *Context)
{
  WPP_RECORDER_SF_d(
    *((_QWORD *)DeviceObject->DeviceExtension + 173),
    4,
    3,
    36,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    PowerState.SystemState);
  KeSetEvent(Context, 0, 0);
}
