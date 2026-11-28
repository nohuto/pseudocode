/*
 * XREFs of HidpCleanUpFdo @ 0x1C002C2DC
 * Callers:
 *     HidpIrpMajorClose @ 0x1C00011E0 (HidpIrpMajorClose.c)
 *     HidpRemoveDevice @ 0x1C002C5DC (HidpRemoveDevice.c)
 * Callees:
 *     DequeueFdoExt @ 0x1C0012424 (DequeueFdoExt.c)
 *     FreeDeviceResources @ 0x1C002C21C (FreeDeviceResources.c)
 */

char __fastcall HidpCleanUpFdo(__int64 a1)
{
  void *DeferredContext; // rax
  struct _IO_WORKITEM *v3; // rcx

  DequeueFdoExt((_SINGLE_LIST_ENTRY *)a1);
  DeferredContext = WPP_MAIN_CB.Dpc.DeferredContext;
  if ( WPP_MAIN_CB.Dpc.DeferredContext != *(void **)(a1 + 592) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 592) = 0LL;
    DeferredContext = WPP_MAIN_CB.Dpc.DeferredContext;
  }
  if ( DeferredContext != *(void **)(a1 + 600) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 600) = 0LL;
    DeferredContext = WPP_MAIN_CB.Dpc.DeferredContext;
  }
  if ( DeferredContext != *(void **)(a1 + 608) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 608) = 0LL;
  }
  FreeDeviceResources(a1);
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 184));
  v3 = *(struct _IO_WORKITEM **)(a1 + 1608);
  if ( v3 )
  {
    IoFreeWorkItem(v3);
    *(_QWORD *)(a1 + 1608) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return HidpDeleteDeviceObjects(a1);
}
