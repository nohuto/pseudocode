/*
 * XREFs of ExpressRootPortPmeInterruptRoutine @ 0x1C0016FBC
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x1C00015A0 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002540 (PciReadSlotConfig.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0013A74 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C0016CF8 (ExpressRootPortDisablePmeInterrupt.c)
 */

void *__fastcall ExpressRootPortPmeInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  __int64 v3; // rax
  void *result; // rax
  __int64 v8; // rcx
  char v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  *a2 = 0;
  *a3 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v3 + 56LL),
    *(_DWORD *)(v3 + 8),
    &v9,
    *(unsigned __int8 *)(v3 + 669) + 28,
    2u);
  result = PciReadSlotConfig(
             *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
             *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
             &v10,
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 32,
             4u);
  if ( (v9 & 8) != 0 && (v10 & 0x10000) != 0 )
  {
    v8 = a1;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1320), 0, 0) & 1) == 0 )
    {
      *(_WORD *)(a1 + 1404) = v10;
      *a2 = 1;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1320), 1u);
      *a3 = 1;
      ExpressRootPortDisablePmeInterrupt(a1);
      v8 = a1;
    }
    return (void *)ExpressRootPortAckPmeEvent(v8);
  }
  return result;
}
