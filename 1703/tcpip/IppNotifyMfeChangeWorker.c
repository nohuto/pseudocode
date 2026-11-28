/*
 * XREFs of IppNotifyMfeChangeWorker @ 0x1C0174BA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppDereferenceNsiClientContext @ 0x1C008AEB8 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall IppNotifyMfeChangeWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  _QWORD *v3; // rdi
  __int64 v4; // r14
  __int64 *v5; // rbx
  __int64 v6; // rax
  _DWORD *v7; // rax
  bool v8; // zf
  unsigned int v9; // eax
  int v10; // eax
  unsigned int v11; // ecx
  _QWORD v12[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v12, 0, sizeof(v12));
  v3 = (_QWORD *)Context[1];
  v4 = v3[5];
  v5 = *(__int64 **)(v4 + 17440);
  IoFreeWorkItem((PIO_WORKITEM)*Context);
  v6 = *v5;
  LODWORD(v12[3]) = 0;
  HIDWORD(v12[6]) = 0;
  v12[0] = v6;
  LOWORD(v12[1]) = 23;
  v7 = Context + 2;
  v12[5] = Context + 2;
  LODWORD(v12[4]) = 1;
  if ( (int *)v4 == &Ipv4Global )
  {
    v8 = *v7 == 1;
    LODWORD(v12[6]) = 328;
    if ( v8 )
    {
      v9 = *((_DWORD *)Context + 5);
      if ( v9 > 0x14 )
      {
        v10 = 16 * v9 + 8;
LABEL_8:
        LODWORD(v12[6]) = v10;
      }
    }
  }
  else
  {
    v8 = *v7 == 1;
    LODWORD(v12[6]) = 808;
    if ( v8 )
    {
      v11 = *((_DWORD *)Context + 5);
      if ( v11 > 0x14 )
      {
        v10 = 40 * v11 + 8;
        goto LABEL_8;
      }
    }
  }
  LODWORD(v12[7]) = *(_DWORD *)v3;
  (*(void (__fastcall **)(_QWORD *))(v5[1] + 8))(v12);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 52, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)v5 + 9, 0, 0);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceCompartment(v3);
  ExFreePoolWithTag(Context, 0);
}
