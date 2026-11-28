/*
 * XREFs of PmIo @ 0x1C00012E0
 * Callers:
 *     <none>
 * Callees:
 *     PmCalculateIdlePower @ 0x1C0005B00 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C0005B80 (Template_pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PmIo(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  char v7; // si
  __int64 v8; // r15
  ULONG64 v9; // rax
  signed __int64 v10; // rbx
  void (__fastcall *v11)(_IRP *); // rax
  __int64 LockArray_high; // rdx
  char v14; // r9
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // r12
  PEPROCESS RequestorProcess; // rax
  int v23; // edx
  int v24; // r8d
  PEPROCESS v25; // r15
  PEPROCESS v26; // rsi
  char v27; // al
  unsigned __int64 v28; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *((_QWORD *)a2 + 23);
  *(_OWORD *)(v4 - 72) = *(_OWORD *)v4;
  *(_OWORD *)(v4 - 56) = *(_OWORD *)(v4 + 16);
  *(_OWORD *)(v4 - 40) = *(_OWORD *)(v4 + 32);
  *(_QWORD *)(v4 - 24) = *(_QWORD *)(v4 + 48);
  *(_BYTE *)(v4 - 69) = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(unsigned int *)(v4 + 16);
  *(_QWORD *)(v5 - 16) = PmIoCompletion;
  *(_QWORD *)(v5 - 8) = v6;
  *(_BYTE *)(v5 - 69) = -32;
  v7 = *(_BYTE *)(v2 + 440);
  v8 = *(_QWORD *)(v2 + 456);
  v9 = KeQueryUnbiasedInterruptTimePrecise(&v29);
  *(_QWORD *)(v4 + 8) = v9;
  v10 = v9;
  if ( v7 )
  {
    *(_BYTE *)(v4 + 1) = 1;
    if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
    {
      v14 = 0;
    }
    else
    {
      *(_BYTE *)(v4 + 1) |= 2u;
      v14 = 1;
    }
    LODWORD(v28) = 1;
    HIDWORD(v28) = v14 != 0;
    v15 = v28;
    v16 = v15 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), v28);
    v17 = 0LL;
    if ( (_DWORD)v16 == 1 || v14 && HIDWORD(v16) == 1 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v18 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8 * LockArray_high);
      if ( v18 )
      {
        if ( (_DWORD)v16 == 1 )
        {
          LockArray_high = *(_QWORD *)(v8 + 80);
          if ( v10 > LockArray_high )
            *(_QWORD *)(v18 + 40) += v10 - LockArray_high;
        }
        if ( v14 )
        {
          if ( HIDWORD(v16) == 1 )
          {
            LockArray_high = *(_QWORD *)(v8 + 88);
            if ( v10 > LockArray_high )
              *(_QWORD *)(v18 + 104) += v10 - LockArray_high;
          }
        }
      }
      if ( (_DWORD)v16 == 1 )
      {
        v19 = *(_QWORD *)(v8 + 80);
        if ( v10 > v19 )
          v17 = v10 - v19;
      }
    }
    if ( v17 )
    {
      v20 = *(_QWORD *)(v2 + 864);
      LODWORD(v28) = 0;
      if ( (unsigned __int8)PoEnergyEstimationEnabled(v16, LockArray_high) )
      {
        if ( v20 )
        {
          v21 = PmCalculateIdlePower(v20, v17, &v28);
          RequestorProcess = IoGetRequestorProcess(a2);
          v25 = *(PEPROCESS *)(v20 + 208);
          v26 = RequestorProcess;
          v27 = v28;
          *(_DWORD *)(v20 + 232) = v28;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            Template_pxxc(Microsoft_Windows_PartitionEnableBits, v23, v24, (_DWORD)v25, v21, v17, v27);
          PsUpdateComponentPower(v25, 1LL, v21 / 0x2710);
          if ( v26 != v25 )
          {
            if ( v26 && !(unsigned __int8)ObReferenceObjectSafe(v26) )
              v26 = 0LL;
            if ( v25 )
              ObDereferenceObjectDeferDelete(v25);
          }
          *(_QWORD *)(v20 + 208) = v26;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v4 + 1) = 0;
  }
  v11 = *(void (__fastcall **)(_IRP *))(*(_QWORD *)(v2 + 448) + 8LL);
  if ( v11 )
    v11(a2);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), a2);
}
