/*
 * XREFs of IppNotifyMfeChangeWorker @ 0x1C01629C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppDereferenceNsiClientContext @ 0x1C0065638 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppNotifyMfeChangeWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 *v5; // rbx
  __int64 v6; // rax
  _DWORD *v7; // rax
  bool v8; // zf
  unsigned int v9; // eax
  unsigned int v10; // eax
  _QWORD v11[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v11, 0, sizeof(v11));
  v3 = Context[1];
  v4 = *(_QWORD *)(v3 + 120);
  v5 = *(__int64 **)(v4 + 20344);
  IoFreeWorkItem((PIO_WORKITEM)*Context);
  v6 = *v5;
  LODWORD(v11[3]) = 0;
  HIDWORD(v11[6]) = 0;
  v11[0] = v6;
  LOWORD(v11[1]) = 23;
  v7 = Context + 2;
  v11[5] = Context + 2;
  LODWORD(v11[4]) = 1;
  if ( (int *)v4 == &Ipv4Global )
  {
    v8 = *v7 == 1;
    LODWORD(v11[6]) = 328;
    if ( v8 )
    {
      v9 = *((_DWORD *)Context + 5);
      if ( v9 > 0x14 )
        LODWORD(v11[6]) = 16 * (v9 - 20) + 328;
    }
  }
  else
  {
    v8 = *v7 == 1;
    LODWORD(v11[6]) = 808;
    if ( v8 )
    {
      v10 = *((_DWORD *)Context + 5);
      if ( v10 > 0x14 )
        LODWORD(v11[6]) = 40 * (v10 - 20) + 808;
    }
  }
  LODWORD(v11[7]) = *(_DWORD *)v3;
  (*(void (__fastcall **)(_QWORD *))(v5[1] + 8))(v11);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 52, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)v5 + 9, 0, 0);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceCompartment(v3);
  ExFreePoolWithTag(Context, 0);
}
