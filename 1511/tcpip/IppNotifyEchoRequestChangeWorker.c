/*
 * XREFs of IppNotifyEchoRequestChangeWorker @ 0x1C00822A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppDereferenceNsiClientContext @ 0x1C0065638 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppNotifyEchoRequestChangeWorker(PVOID *P)
{
  PVOID *v2; // rsi
  __int64 v3; // r14
  __int64 v4; // r15
  __int64 *v5; // rdi
  __int64 v6; // rax
  int v7; // ecx
  _QWORD v8[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v8, 0, sizeof(v8));
  while ( P )
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (__int64)v2[1];
    v4 = *(_QWORD *)(v3 + 120);
    v5 = *(__int64 **)(v4 + 20344);
    v6 = *v5;
    HIDWORD(v8[1]) = 0;
    v8[0] = v6;
    LOWORD(v8[1]) = 4;
    LODWORD(v8[3]) = 32;
    v8[2] = v2 + 2;
    LODWORD(v8[4]) = 1;
    v7 = -(*(_DWORD *)(v4 + 24) != 0);
    v8[5] = v2 + 6;
    v8[6] = (v7 & 0xCu) + 36;
    LODWORD(v8[7]) = *(_DWORD *)v3;
    (*(void (__fastcall **)(_QWORD *))(v5[1] + 8))(v8);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 44, 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v5 + 23), 0, 0);
    IppDereferenceNsiClientContext(v4);
    IppDereferenceCompartment(v3);
    ExFreePoolWithTag(v2, 0);
  }
}
