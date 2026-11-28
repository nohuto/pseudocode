/*
 * XREFs of ExpressRootPortAckPmeEvent @ 0x1C0013A74
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0008380 (RootPmeEventDispatcher.c)
 *     PciDisablePme @ 0x1C00120D8 (PciDisablePme.c)
 *     ExpressBridgePowerDown @ 0x1C00135D8 (ExpressBridgePowerDown.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C0016FBC (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002400 (PciWriteSlotConfig.c)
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
