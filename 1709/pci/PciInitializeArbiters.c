/*
 * XREFs of PciInitializeArbiters @ 0x1C003336C
 * Callers:
 *     PciBus_Start @ 0x1C0033430 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x1C0001B2C (PciApplyArbiterInitializationHack.c)
 *     PciInitializeMemoryArbiter @ 0x1C0032B84 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0032D50 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0033F08 (PciInitializeBusNumberArbiter.c)
 *     PciDestroyArbiters @ 0x1C004CA6C (PciDestroyArbiters.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  __int64 v4; // r15
  int v5; // edi

  if ( (*(_DWORD *)(a1 + 648) & 4) != 0 )
    return 3221225485LL;
  v2 = (_QWORD *)(a1 + 624);
  *(_QWORD *)(a1 + 624) = 0LL;
  v3 = (_QWORD *)(a1 + 632);
  *(_QWORD *)(a1 + 632) = 0LL;
  v4 = a1 + 640;
  *(_QWORD *)(a1 + 640) = 0LL;
  v5 = PciApplyArbiterInitializationHack();
  if ( v5 < 0
    || (v5 = PciInitializeMemoryArbiter(a1, v2), v5 < 0)
    || (v5 = PciInitializeIoArbiter(a1, v3), v5 < 0)
    || (v5 = PciInitializeBusNumberArbiter(a1, v4), v5 < 0) )
  {
    PciDestroyArbiters(a1);
    return (unsigned int)v5;
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 648), 4u);
    return 0LL;
  }
}
