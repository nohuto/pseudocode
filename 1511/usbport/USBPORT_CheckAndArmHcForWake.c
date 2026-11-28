/*
 * XREFs of USBPORT_CheckAndArmHcForWake @ 0x1C0002190
 * Callers:
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x1C0002130 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 * Callees:
 *     USBPORT_DisarmHcForWake @ 0x1C000224C (USBPORT_DisarmHcForWake.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_ArmHcForWake @ 0x1C0038398 (USBPORT_ArmHcForWake.c)
 */

__int64 __fastcall USBPORT_CheckAndArmHcForWake(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v3; // r14d
  KIRQL v4; // r13
  _QWORD *i; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  USBPORT_AssertSig(v1);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1312));
  for ( i = *(_QWORD **)(v1 + 1296); i != (_QWORD *)(v1 + 1296); i = (_QWORD *)*i )
  {
    USBPORT_AssertSig((ULONG_PTR)(i - 4));
    if ( *((_DWORD *)i - 1) == 1 && *((_DWORD *)i - 7) == 1 )
    {
      v3 = 1;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1312), v4);
  if ( v3 )
  {
    *(_DWORD *)(v1 + 1676) |= 1u;
    return USBPORT_ArmHcForWake(a1, 0LL);
  }
  else
  {
    *(_DWORD *)(v1 + 1676) &= ~1u;
    return USBPORT_DisarmHcForWake(a1);
  }
}
