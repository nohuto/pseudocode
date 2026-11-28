/*
 * XREFs of PmWrite @ 0x1C00014D0
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x1C00059C8 (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C0005A60 (PmRedirectRequest.c)
 *     PmCalculateIdlePower @ 0x1C0005B00 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C0005B80 (Template_pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PmWrite(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // si
  __int64 v11; // r15
  ULONG64 v12; // rax
  signed __int64 v13; // rdi
  __int64 LockArray_high; // rdx
  char v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdi
  void (__fastcall *v22)(__int64); // rax
  unsigned __int64 v24; // r13
  PEPROCESS RequestorProcess; // rax
  int v26; // edx
  int v27; // r8d
  PEPROCESS v28; // r12
  PEPROCESS v29; // r15
  char v30; // al
  unsigned __int64 v31; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 248) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 384) == 1
      && (unsigned __int8)PmIsOverlap(*(_QWORD *)(a1 + 64), *(_QWORD *)(v4 + 24), *(unsigned int *)(v4 + 8)) )
    {
      PmRedirectRequest(v2, a2);
      return 259;
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 184);
      v7 = *(_QWORD *)(a1 + 64);
      *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
      *(_OWORD *)(v6 - 56) = *(_OWORD *)(v6 + 16);
      *(_OWORD *)(v6 - 40) = *(_OWORD *)(v6 + 32);
      *(_QWORD *)(v6 - 24) = *(_QWORD *)(v6 + 48);
      *(_BYTE *)(v6 - 69) = 0;
      v8 = *(_QWORD *)(a2 + 184);
      v9 = *(unsigned int *)(v6 + 16);
      *(_QWORD *)(v8 - 16) = PmIoCompletion;
      *(_QWORD *)(v8 - 8) = v9;
      *(_BYTE *)(v8 - 69) = -32;
      v10 = *(_BYTE *)(v7 + 440);
      v11 = *(_QWORD *)(v7 + 456);
      v12 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v6 + 8) = v12;
      v13 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v6 + 1) = 1;
        if ( IoGetIoPriorityHint((PIRP)a2) <= IoPriorityLow )
        {
          v15 = 0;
        }
        else
        {
          *(_BYTE *)(v6 + 1) |= 2u;
          v15 = 1;
        }
        LODWORD(v31) = 1;
        HIDWORD(v31) = v15 != 0;
        v16 = v31;
        v17 = v16 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), v31);
        v18 = 0LL;
        if ( (_DWORD)v17 == 1 || v15 && HIDWORD(v17) == 1 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v19 = *(_QWORD *)(*(_QWORD *)(v11 + 72) + 8 * LockArray_high);
          if ( v19 )
          {
            if ( (_DWORD)v17 == 1 )
            {
              LockArray_high = *(_QWORD *)(v11 + 80);
              if ( v13 > LockArray_high )
                *(_QWORD *)(v19 + 40) += v13 - LockArray_high;
            }
            if ( v15 )
            {
              if ( HIDWORD(v17) == 1 )
              {
                LockArray_high = *(_QWORD *)(v11 + 88);
                if ( v13 > LockArray_high )
                  *(_QWORD *)(v19 + 104) += v13 - LockArray_high;
              }
            }
          }
          if ( (_DWORD)v17 == 1 )
          {
            v20 = *(_QWORD *)(v11 + 80);
            if ( v13 > v20 )
              v18 = v13 - v20;
          }
        }
        if ( v18 )
        {
          v21 = *(_QWORD *)(v7 + 864);
          LODWORD(v31) = 0;
          if ( (unsigned __int8)PoEnergyEstimationEnabled(v17, LockArray_high) )
          {
            if ( v21 )
            {
              v24 = PmCalculateIdlePower(v21, v18, &v31);
              RequestorProcess = IoGetRequestorProcess((PIRP)a2);
              v28 = *(PEPROCESS *)(v21 + 208);
              v29 = RequestorProcess;
              v30 = v31;
              *(_DWORD *)(v21 + 232) = v31;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                Template_pxxc(Microsoft_Windows_PartitionEnableBits, v26, v27, (_DWORD)v28, v24, v18, v30);
              PsUpdateComponentPower(v28, 1LL, v24 / 0x2710);
              if ( v29 != v28 )
              {
                if ( v29 && !(unsigned __int8)ObReferenceObjectSafe(v29) )
                  v29 = 0LL;
                if ( v28 )
                  ObDereferenceObjectDeferDelete(v28);
              }
              *(_QWORD *)(v21 + 208) = v29;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v6 + 1) = 0;
      }
      v22 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v7 + 448) + 8LL);
      if ( v22 )
        v22(a2);
      return IofCallDriver(*(PDEVICE_OBJECT *)(v7 + 24), (PIRP)a2);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 48) = -1073741662;
    *(_QWORD *)(a2 + 56) = 0LL;
    IofCompleteRequest((PIRP)a2, 0);
    return -1073741662;
  }
}
