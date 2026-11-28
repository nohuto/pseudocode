/*
 * XREFs of PciApplyIdeHacks @ 0x1C004BBFC
 * Callers:
 *     PciApplyInitialHacks @ 0x1C002EC14 (PciApplyInitialHacks.c)
 * Callees:
 *     PciConfigureIdeController @ 0x1C0015ACC (PciConfigureIdeController.c)
 *     PciSlotPresentInParentMethod @ 0x1C004A2B0 (PciSlotPresentInParentMethod.c)
 */

char __fastcall PciApplyIdeHacks(__int64 a1)
{
  char result; // al

  if ( *(_WORD *)(a1 + 32) == 4165 && (result = 33, *(_WORD *)(a1 + 34) == 0xC621) )
  {
    *(_BYTE *)(a1 + 39) &= 0xFAu;
  }
  else
  {
    if ( LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine)
      && !InitSafeBootMode
      && PciSlotPresentInParentMethod(a1)
      && (*(_QWORD *)(a1 + 1448) & 0x800000000LL) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x20uLL);
    }
    result = PciConfigureIdeController(a1, 1);
    if ( result )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x40uLL);
  }
  return result;
}
