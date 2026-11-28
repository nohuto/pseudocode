/*
 * XREFs of PmIo @ 0x1C00032F0
 * Callers:
 *     <none>
 * Callees:
 *     PmCalculateIdlePower @ 0x1C0008144 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C00081CC (Template_pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008400 (_guard_dispatch_icall_nop.c)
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
  char v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  unsigned __int64 v22; // r12
  PEPROCESS RequestorProcess; // rax
  int v24; // edx
  int v25; // r8d
  PEPROCESS v26; // r15
  PEPROCESS v27; // rsi
  char v28; // al
  unsigned __int64 v29; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v30; // [rsp+88h] [rbp+10h] BYREF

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
  v7 = *(_BYTE *)(v2 + 680);
  v8 = *(_QWORD *)(v2 + 696);
  v9 = KeQueryUnbiasedInterruptTimePrecise(&v30);
  *(_QWORD *)(v4 + 8) = v9;
  v10 = v9;
  if ( v7 )
  {
    *(_BYTE *)(v4 + 1) = 1;
    if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
    {
      v13 = 0;
    }
    else
    {
      *(_BYTE *)(v4 + 1) |= 2u;
      v13 = 1;
    }
    LODWORD(v29) = 1;
    HIDWORD(v29) = v13 != 0;
    v14 = v29;
    v15 = v14 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), v29);
    v16 = 0LL;
    if ( (_DWORD)v15 == 1 || v13 && HIDWORD(v15) == 1 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
      if ( v17 )
      {
        if ( (_DWORD)v15 == 1 )
        {
          v18 = *(_QWORD *)(v8 + 80);
          if ( v10 > v18 )
            *(_QWORD *)(v17 + 40) += v10 - v18;
        }
        if ( v13 )
        {
          if ( HIDWORD(v15) == 1 )
          {
            v19 = *(_QWORD *)(v8 + 88);
            if ( v10 > v19 )
              *(_QWORD *)(v17 + 104) += v10 - v19;
          }
        }
      }
      if ( (_DWORD)v15 == 1 )
      {
        v20 = *(_QWORD *)(v8 + 80);
        if ( v10 > v20 )
          v16 = v10 - v20;
      }
    }
    if ( v16 )
    {
      v21 = *(_QWORD *)(v2 + 1104);
      LODWORD(v29) = 0;
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        if ( v21 )
        {
          v22 = PmCalculateIdlePower(v21, v16, &v29);
          RequestorProcess = IoGetRequestorProcess(a2);
          v26 = *(PEPROCESS *)(v21 + 208);
          v27 = RequestorProcess;
          v28 = v29;
          *(_DWORD *)(v21 + 232) = v29;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            Template_pxxc(Microsoft_Windows_PartitionEnableBits, v24, v25, (_DWORD)v26, v22, v16, v28);
          PsUpdateComponentPower(v26, 1LL, v22 / 0x2710);
          if ( v27 != v26 )
          {
            if ( v27 && !(unsigned __int8)ObReferenceObjectSafe(v27) )
              v27 = 0LL;
            if ( v26 )
              ObDereferenceObjectDeferDelete(v26);
          }
          *(_QWORD *)(v21 + 208) = v27;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v4 + 1) = 0;
  }
  v11 = *(void (__fastcall **)(_IRP *))(*(_QWORD *)(v2 + 688) + 8LL);
  if ( v11 )
    v11(a2);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), a2);
}
