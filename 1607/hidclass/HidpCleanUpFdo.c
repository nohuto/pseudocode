/*
 * XREFs of HidpCleanUpFdo @ 0x1C0027A00
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0003C70 (HidpIrpMajorClose.c)
 *     HidpRemoveDevice @ 0x1C0027C88 (HidpRemoveDevice.c)
 * Callees:
 *     DequeueFdoExt @ 0x1C000F804 (DequeueFdoExt.c)
 *     FreeDeviceResources @ 0x1C0027944 (FreeDeviceResources.c)
 */

char __fastcall HidpCleanUpFdo(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  DequeueFdoExt(a1);
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type != *(_QWORD *)(a1 + 592) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 592) = 0LL;
  }
  FreeDeviceResources(a1);
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 184));
  v2 = *(struct _IO_WORKITEM **)(a1 + 1592);
  if ( v2 )
  {
    IoFreeWorkItem(v2);
    *(_QWORD *)(a1 + 1592) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return HidpDeleteDeviceObjects(a1);
}
