/*
 * XREFs of ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1C001AC30
 * Callers:
 *     DriverEntry_0 @ 0x1C001ACA0 (DriverEntry_0.c)
 *     FxStubDriverMiniportUnload @ 0x1C001ADD0 (FxStubDriverMiniportUnload.c)
 *     FxStubDriverUnload @ 0x1C001ADE0 (FxStubDriverUnload.c)
 * Callees:
 *     ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z @ 0x1C001AF30 (-FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z.c)
 */

void FxStubDriverUnloadCommon(void)
{
  FxStubUnbindClasses((struct _WDF_BIND_INFO *)&unk_1C0020000);
  WdfVersionUnbind_0(&DestinationString, &unk_1C0020000, WdfDriverGlobals);
}
