/*
 * XREFs of ExpressProcessNewRootPortBridge @ 0x1C002E1C0
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C002D870 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0002848 (ExpressRootPortDisableInterrupts.c)
 *     PciWriteSlotConfig @ 0x1C0002B80 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002CA0 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C002D130 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C002D2C8 (ExpressBridgeInitializeLinkPowerManagement.c)
 */

__int64 __fastcall ExpressProcessNewRootPortBridge(__int64 a1)
{
  unsigned __int16 v2; // r8
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned int *v6; // rdx
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF

  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
    2u);
  *(_WORD *)(a1 + 1352) = (unsigned __int8)v7 >> 5;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1356),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 28,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1256),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
    2u);
  *(_WORD *)(a1 + 1354) = (*(_WORD *)(a1 + 1256) >> 3) & 1;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1260),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1264),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 18,
    2u);
  v2 = *(_WORD *)(a1 + 74);
  if ( v2 )
  {
    v6 = *(unsigned int **)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 88LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 140) & 1) == 0 )
      {
        *(_DWORD *)(a1 + 1412) = 0x7FFFFFFF;
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 56LL), v6[2], a1 + 1412, v2 + 48, 4);
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (void *)(a1 + 1412),
          *(unsigned __int16 *)(a1 + 74) + 48,
          4u);
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (void *)(a1 + 1408),
          *(unsigned __int16 *)(a1 + 74) + 44,
          4u);
      }
      ((void (__fastcall *)(void (*)()))HalDispatchTable->HalSetPciErrorHandlerCallback)(guard_check_icall_nop);
      WheaAddErrorSource(a1 + 104, a1);
    }
  }
  result = ExpressBridgeProcessNewHotPlugController(a1, a1 + 1248, (_BYTE *)(a1 + 1288), (_QWORD *)(a1 + 1296));
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 1392) = a1 + 1384;
    *(_QWORD *)(a1 + 1384) = a1 + 1384;
    if ( *(_BYTE *)(a1 + 1288) )
      *(_DWORD *)(a1 + 1304) |= 2u;
    v4 = **(_QWORD **)(a1 + 8);
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 88) + 24LL);
    *(_QWORD *)(a1 + 16) = v5;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v5 + 32), Executive, 0, 0, 0LL);
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 24) = a1;
    KeSetEvent((PRKEVENT)(v5 + 32), 0, 0);
    KeLeaveCriticalRegion();
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1312));
    ExpressRootPortDisableInterrupts(a1);
    ObfReferenceObject(*(PVOID *)(v4 + 216));
    KeInitializeDpc(
      (PRKDPC)(*(_QWORD *)(v4 + 216) + 200LL),
      (PKDEFERRED_ROUTINE)ExpressRootPortInterruptDpc,
      *(PVOID *)(v4 + 216));
    return ExpressBridgeInitializeLinkPowerManagement((_DWORD *)a1, a1 + 1248);
  }
  return result;
}
