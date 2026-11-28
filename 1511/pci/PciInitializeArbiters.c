/*
 * XREFs of PciInitializeArbiters @ 0x1C00350D0
 * Callers:
 *     PciBus_Start @ 0x1C0036D40 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x1C0005734 (PciApplyArbiterInitializationHack.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0034C98 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0034D98 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0034F08 (PciInitializeMemoryArbiter.c)
 *     PciDestroyArbiters @ 0x1C00463AC (PciDestroyArbiters.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  _QWORD *v4; // r15
  int v5; // edi

  if ( (*(_DWORD *)(a1 + 608) & 4) != 0 )
    return 3221225485LL;
  v2 = (_QWORD *)(a1 + 584);
  *(_QWORD *)(a1 + 584) = 0LL;
  v3 = (_QWORD *)(a1 + 592);
  *(_QWORD *)(a1 + 592) = 0LL;
  v4 = (_QWORD *)(a1 + 600);
  *(_QWORD *)(a1 + 600) = 0LL;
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
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 4u);
    return 0LL;
  }
}
