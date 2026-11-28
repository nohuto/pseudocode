/*
 * XREFs of PmIo @ 0x1C0001520
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pxxc @ 0x1C0009904 (McTemplateK0pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0009B80 (_guard_dispatch_icall_nop.c)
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
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r13
  int v23; // esi
  unsigned __int16 v24; // r9
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  PEPROCESS RequestorProcess; // rax
  int v28; // edx
  int v29; // r8d
  PEPROCESS v30; // r12
  PEPROCESS v31; // r15
  unsigned __int64 v32; // [rsp+80h] [rbp+8h]
  unsigned __int64 v33; // [rsp+88h] [rbp+10h] BYREF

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
  v7 = *(_BYTE *)(v2 + 704);
  v8 = *(_QWORD *)(v2 + 720);
  v9 = KeQueryUnbiasedInterruptTimePrecise(&v33);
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
    LODWORD(v32) = 1;
    HIDWORD(v32) = v13 != 0;
    v14 = v32 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), v32);
    v15 = 0LL;
    if ( (_DWORD)v14 == 1 || v13 && HIDWORD(v14) == 1 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
      if ( v16 )
      {
        if ( (_DWORD)v14 == 1 )
        {
          v17 = *(_QWORD *)(v8 + 80);
          if ( v10 > v17 )
            *(_QWORD *)(v16 + 40) += v10 - v17;
        }
        if ( v13 )
        {
          if ( HIDWORD(v14) == 1 )
          {
            v18 = *(_QWORD *)(v8 + 88);
            if ( v10 > v18 )
              *(_QWORD *)(v16 + 104) += v10 - v18;
          }
        }
      }
      if ( (_DWORD)v14 == 1 )
      {
        v19 = *(_QWORD *)(v8 + 80);
        if ( v10 > v19 )
          v15 = v10 - v19;
      }
    }
    if ( v15 )
    {
      v20 = *(_QWORD *)(v2 + 1128);
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        if ( v20 )
        {
          v21 = v15;
          v22 = 0LL;
          v23 = 5;
          v24 = 0;
          if ( *(_WORD *)v20 )
          {
            while ( 1 )
            {
              v25 = v21;
              v26 = 32LL * v24;
              if ( *(_QWORD *)(v26 + v20 + 24) < v21 )
                v25 = *(_QWORD *)(v26 + v20 + 24);
              v22 += v25 * *(unsigned int *)(v26 + v20 + 32);
              v21 -= v25;
              if ( !v21 )
                break;
              if ( ++v24 >= *(_WORD *)v20 )
                goto LABEL_28;
            }
            v23 = v24 + 1;
          }
LABEL_28:
          RequestorProcess = IoGetRequestorProcess(a2);
          v30 = *(PEPROCESS *)(v20 + 208);
          v31 = RequestorProcess;
          *(_DWORD *)(v20 + 232) = v23;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            McTemplateK0pxxc(Microsoft_Windows_PartitionEnableBits, v28, v29, (_DWORD)v30, v22, v15, v23);
          PsUpdateComponentPower(v30, 1LL, v22 / 0x2710);
          if ( v31 != v30 )
          {
            if ( v31 && !(unsigned __int8)ObReferenceObjectSafe(v31) )
              v31 = 0LL;
            if ( v30 )
              ObDereferenceObjectDeferDelete(v30);
          }
          *(_QWORD *)(v20 + 208) = v31;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v4 + 1) = 0;
  }
  v11 = *(void (__fastcall **)(_IRP *))(*(_QWORD *)(v2 + 712) + 8LL);
  if ( v11 )
    v11(a2);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), a2);
}
