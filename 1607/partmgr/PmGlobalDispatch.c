/*
 * XREFs of PmGlobalDispatch @ 0x1C0001840
 * Callers:
 *     <none>
 * Callees:
 *     PartitionIo @ 0x1C0001C40 (PartitionIo.c)
 *     PmIsOverlap @ 0x1C00059C8 (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C0005A60 (PmRedirectRequest.c)
 *     PmCalculateIdlePower @ 0x1C0005B00 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C0005B80 (Template_pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PmGlobalDispatch(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned __int8 *v6; // rdi
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // r15
  ULONG64 v15; // rax
  signed __int64 v16; // rbx
  void (__fastcall *v17)(__int64); // rax
  __int64 v18; // rdx
  char v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rax
  char v30; // di
  __int64 v31; // rbp
  ULONG64 v32; // rax
  signed __int64 v33; // rbx
  __int64 LockArray_high; // rdx
  char v35; // r9
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rbx
  void (__fastcall *v42)(__int64); // rax
  int v43; // ebx
  unsigned __int64 v44; // r13
  PEPROCESS v45; // rax
  int v46; // edx
  int v47; // r8d
  PEPROCESS v48; // r12
  PEPROCESS v49; // r15
  char v50; // al
  unsigned __int64 v51; // r13
  PEPROCESS RequestorProcess; // rax
  int v53; // edx
  int v54; // r8d
  PEPROCESS v55; // r12
  PEPROCESS v56; // rbp
  char v57; // al
  unsigned __int64 v58; // [rsp+90h] [rbp+8h] BYREF
  int v59; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int64 v61; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = *(unsigned __int8 **)(a2 + 184);
  v8 = *v6;
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v4 + 8) + 8 * v8);
  if ( (char *)v9 != (char *)PmIo )
  {
    if ( (char *)v9 == (char *)PmWrite )
    {
      if ( *(_DWORD *)(v4 + 248) )
      {
        if ( (v6[2] & 0x10) == 0
          && *(_DWORD *)(v4 + 384) == 1
          && (unsigned __int8)PmIsOverlap(v4, *((_QWORD *)v6 + 3), *((unsigned int *)v6 + 2)) )
        {
          PmRedirectRequest(v4, a2);
          return 259;
        }
        else
        {
          v26 = *(_QWORD *)(a2 + 184);
          v27 = *(_QWORD *)(a1 + 64);
          *(_OWORD *)(v26 - 72) = *(_OWORD *)v26;
          *(_OWORD *)(v26 - 56) = *(_OWORD *)(v26 + 16);
          *(_OWORD *)(v26 - 40) = *(_OWORD *)(v26 + 32);
          *(_QWORD *)(v26 - 24) = *(_QWORD *)(v26 + 48);
          *(_BYTE *)(v26 - 69) = 0;
          v28 = *(_QWORD *)(a2 + 184);
          v29 = *(unsigned int *)(v26 + 16);
          *(_QWORD *)(v28 - 16) = PmIoCompletion;
          *(_QWORD *)(v28 - 8) = v29;
          *(_BYTE *)(v28 - 69) = -32;
          v30 = *(_BYTE *)(v27 + 440);
          v31 = *(_QWORD *)(v27 + 456);
          v32 = KeQueryUnbiasedInterruptTimePrecise(&v61);
          *(_QWORD *)(v26 + 8) = v32;
          v33 = v32;
          if ( v30 )
          {
            *(_BYTE *)(v26 + 1) = 1;
            if ( IoGetIoPriorityHint((PIRP)a2) <= IoPriorityLow )
            {
              v35 = 0;
            }
            else
            {
              *(_BYTE *)(v26 + 1) |= 2u;
              v35 = 1;
            }
            LODWORD(v58) = 1;
            HIDWORD(v58) = v35 != 0;
            v36 = v58;
            v37 = v36 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 64), v58);
            v38 = 0LL;
            if ( (_DWORD)v37 == 1 || v35 && HIDWORD(v37) == 1 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v39 = *(_QWORD *)(*(_QWORD *)(v31 + 72) + 8 * LockArray_high);
              if ( v39 )
              {
                if ( (_DWORD)v37 == 1 )
                {
                  LockArray_high = *(_QWORD *)(v31 + 80);
                  if ( v33 > LockArray_high )
                    *(_QWORD *)(v39 + 40) += v33 - LockArray_high;
                }
                if ( v35 )
                {
                  if ( HIDWORD(v37) == 1 )
                  {
                    LockArray_high = *(_QWORD *)(v31 + 88);
                    if ( v33 > LockArray_high )
                      *(_QWORD *)(v39 + 104) += v33 - LockArray_high;
                  }
                }
              }
              if ( (_DWORD)v37 == 1 )
              {
                v40 = *(_QWORD *)(v31 + 80);
                if ( v33 > v40 )
                  v38 = v33 - v40;
              }
            }
            if ( v38 )
            {
              v41 = *(_QWORD *)(v27 + 864);
              v59 = 0;
              if ( (unsigned __int8)PoEnergyEstimationEnabled(v37, LockArray_high) )
              {
                if ( v41 )
                {
                  v51 = PmCalculateIdlePower(v41, v38, &v59);
                  RequestorProcess = IoGetRequestorProcess((PIRP)a2);
                  v55 = *(PEPROCESS *)(v41 + 208);
                  v56 = RequestorProcess;
                  v57 = v59;
                  *(_DWORD *)(v41 + 232) = v59;
                  if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                    Template_pxxc(Microsoft_Windows_PartitionEnableBits, v53, v54, (_DWORD)v55, v51, v38, v57);
                  PsUpdateComponentPower(v55, 1LL, v51 / 0x2710);
                  if ( v56 != v55 )
                  {
                    if ( v56 && !(unsigned __int8)ObReferenceObjectSafe(v56) )
                      v56 = 0LL;
                    if ( v55 )
                      ObDereferenceObjectDeferDelete(v55);
                  }
                  *(_QWORD *)(v41 + 208) = v56;
                }
              }
            }
          }
          else
          {
            *(_BYTE *)(v26 + 1) = 0;
          }
          v42 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v27 + 448) + 8LL);
          if ( v42 )
            v42(a2);
          return IofCallDriver(*(PDEVICE_OBJECT *)(v27 + 24), (PIRP)a2);
        }
      }
      else
      {
        v43 = -1073741662;
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = -1073741662;
        IofCompleteRequest((PIRP)a2, 0);
      }
    }
    else
    {
      if ( (char *)v9 != (char *)PartitionWrite )
        return v9(a1);
      if ( (*(_DWORD *)(v4 + 48) & 8) == 0 )
        return PartitionIo(a1, a2, v8, a4);
      v43 = -1073741810;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_DWORD *)(a2 + 48) = -1073741810;
      IofCompleteRequest((PIRP)a2, 0);
    }
    return v43;
  }
  *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
  *(_OWORD *)(v6 - 56) = *((_OWORD *)v6 + 1);
  *(_OWORD *)(v6 - 40) = *((_OWORD *)v6 + 2);
  *((_QWORD *)v6 - 3) = *((_QWORD *)v6 + 6);
  *(v6 - 69) = 0;
  v11 = *(_QWORD *)(a2 + 184);
  v12 = *((unsigned int *)v6 + 4);
  *(_QWORD *)(v11 - 16) = PmIoCompletion;
  *(_QWORD *)(v11 - 8) = v12;
  *(_BYTE *)(v11 - 69) = -32;
  v13 = *(_BYTE *)(v4 + 440);
  v14 = *(_QWORD *)(v4 + 456);
  v15 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *((_QWORD *)v6 + 1) = v15;
  v16 = v15;
  if ( v13 )
  {
    v6[1] = 1;
    if ( IoGetIoPriorityHint((PIRP)a2) <= IoPriorityLow )
    {
      v19 = 0;
    }
    else
    {
      v6[1] |= 2u;
      v19 = 1;
    }
    LODWORD(v58) = 1;
    HIDWORD(v58) = v19 != 0;
    v20 = v58;
    v21 = v20 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 64), v58);
    v22 = 0LL;
    if ( (_DWORD)v21 == 1 || v19 && HIDWORD(v21) == 1 )
    {
      v18 = HIDWORD(KeGetPcr()[1].LockArray);
      v23 = *(_QWORD *)(*(_QWORD *)(v14 + 72) + 8 * v18);
      if ( v23 )
      {
        if ( (_DWORD)v21 == 1 )
        {
          v18 = *(_QWORD *)(v14 + 80);
          if ( v16 > v18 )
            *(_QWORD *)(v23 + 40) += v16 - v18;
        }
        if ( v19 )
        {
          if ( HIDWORD(v21) == 1 )
          {
            v18 = *(_QWORD *)(v14 + 88);
            if ( v16 > v18 )
              *(_QWORD *)(v23 + 104) += v16 - v18;
          }
        }
      }
      if ( (_DWORD)v21 == 1 )
      {
        v24 = *(_QWORD *)(v14 + 80);
        if ( v16 > v24 )
          v22 = v16 - v24;
      }
    }
    if ( v22 )
    {
      v25 = *(_QWORD *)(v4 + 864);
      LODWORD(v58) = 0;
      if ( (unsigned __int8)PoEnergyEstimationEnabled(v21, v18) )
      {
        if ( v25 )
        {
          v44 = PmCalculateIdlePower(v25, v22, &v58);
          v45 = IoGetRequestorProcess((PIRP)a2);
          v48 = *(PEPROCESS *)(v25 + 208);
          v49 = v45;
          v50 = v58;
          *(_DWORD *)(v25 + 232) = v58;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            Template_pxxc(Microsoft_Windows_PartitionEnableBits, v46, v47, (_DWORD)v48, v44, v22, v50);
          PsUpdateComponentPower(v48, 1LL, v44 / 0x2710);
          if ( v49 != v48 )
          {
            if ( v49 && !(unsigned __int8)ObReferenceObjectSafe(v49) )
              v49 = 0LL;
            if ( v48 )
              ObDereferenceObjectDeferDelete(v48);
          }
          *(_QWORD *)(v25 + 208) = v49;
        }
      }
    }
  }
  else
  {
    v6[1] = 0;
  }
  v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 448) + 8LL);
  if ( v17 )
    v17(a2);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
}
