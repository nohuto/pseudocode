/*
 * XREFs of PmWrite @ 0x1C0003560
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x1C0007D74 (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C000809C (PmRedirectRequest.c)
 *     PmCalculateIdlePower @ 0x1C0008144 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C00081CC (Template_pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008400 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PmWrite(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // si
  __int64 v11; // r15
  ULONG64 v12; // rax
  signed __int64 v13; // rbx
  char v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx
  void (__fastcall *v23)(__int64); // rax
  unsigned __int64 v25; // r13
  PEPROCESS RequestorProcess; // rax
  int v27; // edx
  int v28; // r8d
  PEPROCESS v29; // r12
  PEPROCESS v30; // r15
  char v31; // al
  unsigned __int64 v32; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 488) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 624) == 1
      && (unsigned __int8)PmIsOverlap(*(_QWORD *)(a1 + 64), *(_QWORD *)(v4 + 24), *(unsigned int *)(v4 + 8)) )
    {
      PmRedirectRequest(v2, a2);
      return 259;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 64);
      v7 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
      *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
      *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
      *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
      *(_BYTE *)(v7 - 69) = 0;
      v8 = *(_QWORD *)(a2 + 184);
      v9 = *(unsigned int *)(v7 + 16);
      *(_QWORD *)(v8 - 16) = PmIoCompletion;
      *(_QWORD *)(v8 - 8) = v9;
      *(_BYTE *)(v8 - 69) = -32;
      v10 = *(_BYTE *)(v6 + 680);
      v11 = *(_QWORD *)(v6 + 696);
      v12 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v7 + 8) = v12;
      v13 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v7 + 1) = 1;
        if ( IoGetIoPriorityHint((PIRP)a2) <= IoPriorityLow )
        {
          v14 = 0;
        }
        else
        {
          *(_BYTE *)(v7 + 1) |= 2u;
          v14 = 1;
        }
        LODWORD(v32) = 1;
        HIDWORD(v32) = v14 != 0;
        v15 = v32;
        v16 = v15 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), v32);
        v17 = 0LL;
        if ( (_DWORD)v16 == 1 || v14 && HIDWORD(v16) == 1 )
        {
          v18 = *(_QWORD *)(*(_QWORD *)(v11 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          if ( v18 )
          {
            if ( (_DWORD)v16 == 1 )
            {
              v19 = *(_QWORD *)(v11 + 80);
              if ( v13 > v19 )
                *(_QWORD *)(v18 + 40) += v13 - v19;
            }
            if ( v14 )
            {
              if ( HIDWORD(v16) == 1 )
              {
                v20 = *(_QWORD *)(v11 + 88);
                if ( v13 > v20 )
                  *(_QWORD *)(v18 + 104) += v13 - v20;
              }
            }
          }
          if ( (_DWORD)v16 == 1 )
          {
            v21 = *(_QWORD *)(v11 + 80);
            if ( v13 > v21 )
              v17 = v13 - v21;
          }
        }
        if ( v17 )
        {
          v22 = *(_QWORD *)(v6 + 1104);
          LODWORD(v32) = 0;
          if ( (unsigned __int8)PoEnergyEstimationEnabled() )
          {
            if ( v22 )
            {
              v25 = PmCalculateIdlePower(v22, v17, &v32);
              RequestorProcess = IoGetRequestorProcess((PIRP)a2);
              v29 = *(PEPROCESS *)(v22 + 208);
              v30 = RequestorProcess;
              v31 = v32;
              *(_DWORD *)(v22 + 232) = v32;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                Template_pxxc(Microsoft_Windows_PartitionEnableBits, v27, v28, (_DWORD)v29, v25, v17, v31);
              PsUpdateComponentPower(v29, 1LL, v25 / 0x2710);
              if ( v30 != v29 )
              {
                if ( v30 && !(unsigned __int8)ObReferenceObjectSafe(v30) )
                  v30 = 0LL;
                if ( v29 )
                  ObDereferenceObjectDeferDelete(v29);
              }
              *(_QWORD *)(v22 + 208) = v30;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v7 + 1) = 0;
      }
      v23 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 688) + 8LL);
      if ( v23 )
        v23(a2);
      return IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 24), (PIRP)a2);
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
