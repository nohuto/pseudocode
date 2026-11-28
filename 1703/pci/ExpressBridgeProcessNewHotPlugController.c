/*
 * XREFs of ExpressBridgeProcessNewHotPlugController @ 0x1C003C2B4
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C003BAD8 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C004DFE8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C003C994 (ExpressBridgeSetInitialSlotState.c)
 *     PciInitializeHotPlugEventMap @ 0x1C003D610 (PciInitializeHotPlugEventMap.c)
 *     PciCreateHotPlugController @ 0x1C003D6A8 (PciCreateHotPlugController.c)
 */

__int64 __fastcall ExpressBridgeProcessNewHotPlugController(__int64 a1, __int64 a2, _BYTE *a3, _QWORD *a4)
{
  __int64 v8; // rdx
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // rsi
  unsigned int v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF

  *a4 = 0LL;
  *a3 = 0;
  if ( (*(_WORD *)(a1 + 72) & 0x100) == 0 )
    return 0LL;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v12,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 20,
    4u);
  if ( (v12 & 0x40) == 0 )
    return 0LL;
  *a3 = 1;
  result = PciCreateHotPlugController(*(_QWORD *)(a1 + 8), v8, &v13);
  if ( (int)result >= 0 )
  {
    v10 = *(_DWORD *)(a2 + 12);
    v11 = v13;
    *(_BYTE *)(v13 + 177) = (v10 & 0x100000) != 0;
    *(_BYTE *)(v11 + 178) = (v12 & 0x40000) != 0;
    *(_QWORD *)(v11 + 184) = ExpressBridgeGetDevicePresenceState;
    *(_QWORD *)(v11 + 192) = ExpressBridgeGetLatchState;
    *(_QWORD *)(v11 + 200) = ExpressBridgeGetLinkState;
    *(_QWORD *)(v11 + 208) = ExpressBridgeExecuteHotPlugCommands;
    *(_QWORD *)(v11 + 216) = ExpressBridgeEnableDisableControllerInterrupts;
    *(_DWORD *)(v11 + 232) = v12 >> 19;
    *(_BYTE *)(v11 + 237) = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 664LL) & 0x2000) == 0;
    if ( *(_BYTE *)(v11 + 237) )
    {
      if ( (v12 & 0x20) != 0 )
        *(_BYTE *)(v11 + 236) = 1;
    }
    *(_BYTE *)(v11 + 440) = v12 & 1;
    *(_BYTE *)(v11 + 441) = (v12 & 2) != 0;
    *(_BYTE *)(v11 + 442) = (v12 & 4) != 0;
    *(_BYTE *)(v11 + 443) = (v12 & 8) != 0;
    *(_BYTE *)(v11 + 444) = (v12 & 0x10) != 0;
    *(_BYTE *)(v11 + 445) = (v12 & 0x20000) != 0;
    PciInitializeHotPlugEventMap(v11 + 232);
    ExpressBridgeSetInitialSlotState(a1, v11 + 232);
    *a4 = v11;
    return 0LL;
  }
  return result;
}
