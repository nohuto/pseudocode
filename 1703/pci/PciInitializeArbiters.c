/*
 * XREFs of PciInitializeArbiters @ 0x1C003A108
 * Callers:
 *     PciBus_Start @ 0x1C0039630 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x1C00066C0 (PciApplyArbiterInitializationHack.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0038E60 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C00392EC (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0039464 (PciInitializeMemoryArbiter.c)
 *     PciDestroyArbiters @ 0x1C004AA24 (PciDestroyArbiters.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  _QWORD *v4; // r15
  int v5; // edi

  if ( (*(_DWORD *)(a1 + 616) & 4) != 0 )
    return 3221225485LL;
  v2 = (_QWORD *)(a1 + 592);
  *(_QWORD *)(a1 + 592) = 0LL;
  v3 = (_QWORD *)(a1 + 600);
  *(_QWORD *)(a1 + 600) = 0LL;
  v4 = (_QWORD *)(a1 + 608);
  *(_QWORD *)(a1 + 608) = 0LL;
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
    _InterlockedOr((volatile signed __int32 *)(a1 + 616), 4u);
    return 0LL;
  }
}
