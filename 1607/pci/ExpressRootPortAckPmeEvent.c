/*
 * XREFs of ExpressRootPortAckPmeEvent @ 0x1C0013CC4
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C00085B0 (RootPmeEventDispatcher.c)
 *     PciDisablePme @ 0x1C00122F8 (PciDisablePme.c)
 *     ExpressBridgePowerDown @ 0x1C0013828 (ExpressBridgePowerDown.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C001727C (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002B80 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortAckPmeEvent(__int64 a1)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0x10000;
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (__int64)&v2,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 32,
           4);
}
