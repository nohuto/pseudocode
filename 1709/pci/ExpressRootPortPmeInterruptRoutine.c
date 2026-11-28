/*
 * XREFs of ExpressRootPortPmeInterruptRoutine @ 0x1C001ADD4
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x1C001AC40 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005E30 (PciReadSlotConfig.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0017084 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C001A7A0 (ExpressRootPortDisablePmeInterrupt.c)
 */

void *__fastcall ExpressRootPortPmeInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned __int64 v3; // r9
  void *result; // rax
  __int16 v8; // ax
  __int64 v9; // rcx
  char v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 1488) - *(_QWORD *)(a1 + 1480);
  *a2 = 0;
  *a3 = 0;
  if ( v3 < 0x20 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 28,
      2u);
    result = PciReadSlotConfig(
               *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
               *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
               &v11,
               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 32,
               4u);
    if ( (v10 & 8) != 0 && (v11 & 0x10000) != 0 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1328), 0, 0) & 1) == 0 )
      {
        v8 = v11;
        v9 = *(_DWORD *)(a1 + 1488) & 0x1F;
        *a2 = 1;
        *(_WORD *)(a1 + 2 * v9 + 1416) = v8;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1488));
        _InterlockedOr((volatile signed __int32 *)(a1 + 1328), 1u);
        *a3 = 1;
        ExpressRootPortDisablePmeInterrupt(a1);
      }
      return (void *)ExpressRootPortAckPmeEvent(a1);
    }
  }
  return result;
}
