/*
 * XREFs of ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1C001A220
 * Callers:
 *     DriverEntry_0 @ 0x1C001A280 (DriverEntry_0.c)
 *     FxStubDriverMiniportUnload @ 0x1C001A3B0 (FxStubDriverMiniportUnload.c)
 *     FxStubDriverUnload @ 0x1C001A3C0 (FxStubDriverUnload.c)
 * Callees:
 *     ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z @ 0x1C001A500 (-FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z.c)
 */

void FxStubDriverUnloadCommon(void)
{
  FxStubUnbindClasses((struct _WDF_BIND_INFO *)&unk_1C001F000);
  WdfVersionUnbind_0(&DestinationString, &unk_1C001F000, WdfDriverGlobals);
}
