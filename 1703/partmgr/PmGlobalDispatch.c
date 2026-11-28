/*
 * XREFs of PmGlobalDispatch @ 0x1C0001D70
 * Callers:
 *     <none>
 * Callees:
 *     PartitionIo @ 0x1C00021A0 (PartitionIo.c)
 *     PmIsOverlap @ 0x1C0007D74 (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C000809C (PmRedirectRequest.c)
 *     PmCalculateIdlePower @ 0x1C0008144 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C00081CC (Template_pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008400 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PmGlobalDispatch(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned __int8 *v6; // rdi
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // r15
  ULONG64 v15; // rax
  signed __int64 v16; // rbx
  void (__fastcall *v17)(__int64); // rax
  char v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rsi
  __int64 v28; // rbp
  __int64 v29; // rcx
  __int64 v30; // rax
  char v31; // di
  __int64 v32; // r15
  ULONG64 v33; // rax
  signed __int64 v34; // rbx
  char v35; // r8
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rbx
  void (__fastcall *v44)(__int64); // rax
  int v45; // ebx
  unsigned __int64 v46; // r13
  PEPROCESS v47; // rax
  int v48; // edx
  int v49; // r8d
  PEPROCESS v50; // r12
  PEPROCESS v51; // r15
  char v52; // al
  unsigned __int64 v53; // r13
  PEPROCESS RequestorProcess; // rax
  int v55; // edx
  int v56; // r8d
  PEPROCESS v57; // r12
  PEPROCESS v58; // r15
  char v59; // al
  unsigned __int64 v60; // [rsp+90h] [rbp+8h] BYREF
  int v61; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int64 v63; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = *(unsigned __int8 **)(a2 + 184);
  v8 = *v6;
  v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v4 + 8) + 8 * v8);
  if ( (char *)v9 != (char *)&PmIo )
  {
    if ( (char *)v9 == (char *)&PmWrite )
    {
      if ( *(_DWORD *)(v4 + 488) )
      {
        if ( (v6[2] & 0x10) == 0
          && *(_DWORD *)(v4 + 624) == 1
          && (unsigned __int8)PmIsOverlap(v4, *((_QWORD *)v6 + 3), *((unsigned int *)v6 + 2)) )
        {
          PmRedirectRequest(v4, a2);
          return 259;
        }
        else
        {
          v27 = *(_QWORD *)(a2 + 184);
          v28 = *(_QWORD *)(a1 + 64);
          *(_OWORD *)(v27 - 72) = *(_OWORD *)v27;
          *(_OWORD *)(v27 - 56) = *(_OWORD *)(v27 + 16);
          *(_OWORD *)(v27 - 40) = *(_OWORD *)(v27 + 32);
          *(_QWORD *)(v27 - 24) = *(_QWORD *)(v27 + 48);
          *(_BYTE *)(v27 - 69) = 0;
          v29 = *(_QWORD *)(a2 + 184);
          v30 = *(unsigned int *)(v27 + 16);
          *(_QWORD *)(v29 - 16) = &PmIoCompletion;
          *(_QWORD *)(v29 - 8) = v30;
          *(_BYTE *)(v29 - 69) = -32;
          v31 = *(_BYTE *)(v28 + 680);
          v32 = *(_QWORD *)(v28 + 696);
          v33 = KeQueryUnbiasedInterruptTimePrecise(&v63);
          *(_QWORD *)(v27 + 8) = v33;
          v34 = v33;
          if ( v31 )
          {
            *(_BYTE *)(v27 + 1) = 1;
            if ( IoGetIoPriorityHint((PIRP)a2) <= IoPriorityLow )
            {
              v35 = 0;
            }
            else
            {
              *(_BYTE *)(v27 + 1) |= 2u;
              v35 = 1;
            }
            LODWORD(v60) = 1;
            HIDWORD(v60) = v35 != 0;
            v36 = v60;
            v37 = v36 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 64), v60);
            v38 = 0LL;
            if ( (_DWORD)v37 == 1 || v35 && HIDWORD(v37) == 1 )
            {
              v39 = *(_QWORD *)(*(_QWORD *)(v32 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
              if ( v39 )
              {
                if ( (_DWORD)v37 == 1 )
                {
                  v40 = *(_QWORD *)(v32 + 80);
                  if ( v34 > v40 )
                    *(_QWORD *)(v39 + 40) += v34 - v40;
                }
                if ( v35 )
                {
                  if ( HIDWORD(v37) == 1 )
                  {
                    v41 = *(_QWORD *)(v32 + 88);
                    if ( v34 > v41 )
                      *(_QWORD *)(v39 + 104) += v34 - v41;
                  }
                }
              }
              if ( (_DWORD)v37 == 1 )
              {
                v42 = *(_QWORD *)(v32 + 80);
                if ( v34 > v42 )
                  v38 = v34 - v42;
              }
            }
            if ( v38 )
            {
              v43 = *(_QWORD *)(v28 + 1104);
              v61 = 0;
              if ( (unsigned __int8)PoEnergyEstimationEnabled() )
              {
                if ( v43 )
                {
                  v53 = PmCalculateIdlePower(v43, v38, &v61);
                  RequestorProcess = IoGetRequestorProcess((PIRP)a2);
                  v57 = *(PEPROCESS *)(v43 + 208);
                  v58 = RequestorProcess;
                  v59 = v61;
                  *(_DWORD *)(v43 + 232) = v61;
                  if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                    Template_pxxc(Microsoft_Windows_PartitionEnableBits, v55, v56, (_DWORD)v57, v53, v38, v59);
                  PsUpdateComponentPower(v57, 1LL, v53 / 0x2710);
                  if ( v58 != v57 )
                  {
                    if ( v58 && !(unsigned __int8)ObReferenceObjectSafe(v58) )
                      v58 = 0LL;
                    if ( v57 )
                      ObDereferenceObjectDeferDelete(v57);
                  }
                  *(_QWORD *)(v43 + 208) = v58;
                }
              }
            }
          }
          else
          {
            *(_BYTE *)(v27 + 1) = 0;
          }
          v44 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v28 + 688) + 8LL);
          if ( v44 )
            v44(a2);
          return IofCallDriver(*(PDEVICE_OBJECT *)(v28 + 24), (PIRP)a2);
        }
      }
      else
      {
        v45 = -1073741662;
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = -1073741662;
        IofCompleteRequest((PIRP)a2, 0);
      }
    }
    else
    {
      if ( v9 != PartitionWrite )
        return ((__int64 (__fastcall *)(__int64))v9)(a1);
      if ( (*(_DWORD *)(v4 + 48) & 8) == 0 )
        return PartitionIo(a1, a2, v8, a4);
      v45 = -1073741810;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_DWORD *)(a2 + 48) = -1073741810;
      IofCompleteRequest((PIRP)a2, 0);
    }
    return v45;
  }
  *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
  *(_OWORD *)(v6 - 56) = *((_OWORD *)v6 + 1);
  *(_OWORD *)(v6 - 40) = *((_OWORD *)v6 + 2);
  *((_QWORD *)v6 - 3) = *((_QWORD *)v6 + 6);
  *(v6 - 69) = 0;
  v11 = *(_QWORD *)(a2 + 184);
  v12 = *((unsigned int *)v6 + 4);
  *(_QWORD *)(v11 - 16) = &PmIoCompletion;
  *(_QWORD *)(v11 - 8) = v12;
  *(_BYTE *)(v11 - 69) = -32;
  v13 = *(_BYTE *)(v4 + 680);
  v14 = *(_QWORD *)(v4 + 696);
  v15 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *((_QWORD *)v6 + 1) = v15;
  v16 = v15;
  if ( v13 )
  {
    v6[1] = 1;
    if ( IoGetIoPriorityHint((PIRP)a2) <= IoPriorityLow )
    {
      v18 = 0;
    }
    else
    {
      v6[1] |= 2u;
      v18 = 1;
    }
    LODWORD(v60) = 1;
    HIDWORD(v60) = v18 != 0;
    v19 = v60;
    v20 = v19 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 64), v60);
    v21 = 0LL;
    if ( (_DWORD)v20 == 1 || v18 && HIDWORD(v20) == 1 )
    {
      v22 = *(_QWORD *)(*(_QWORD *)(v14 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
      if ( v22 )
      {
        if ( (_DWORD)v20 == 1 )
        {
          v23 = *(_QWORD *)(v14 + 80);
          if ( v16 > v23 )
            *(_QWORD *)(v22 + 40) += v16 - v23;
        }
        if ( v18 )
        {
          if ( HIDWORD(v20) == 1 )
          {
            v24 = *(_QWORD *)(v14 + 88);
            if ( v16 > v24 )
              *(_QWORD *)(v22 + 104) += v16 - v24;
          }
        }
      }
      if ( (_DWORD)v20 == 1 )
      {
        v25 = *(_QWORD *)(v14 + 80);
        if ( v16 > v25 )
          v21 = v16 - v25;
      }
    }
    if ( v21 )
    {
      v26 = *(_QWORD *)(v4 + 1104);
      LODWORD(v60) = 0;
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        if ( v26 )
        {
          v46 = PmCalculateIdlePower(v26, v21, &v60);
          v47 = IoGetRequestorProcess((PIRP)a2);
          v50 = *(PEPROCESS *)(v26 + 208);
          v51 = v47;
          v52 = v60;
          *(_DWORD *)(v26 + 232) = v60;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            Template_pxxc(Microsoft_Windows_PartitionEnableBits, v48, v49, (_DWORD)v50, v46, v21, v52);
          PsUpdateComponentPower(v50, 1LL, v46 / 0x2710);
          if ( v51 != v50 )
          {
            if ( v51 && !(unsigned __int8)ObReferenceObjectSafe(v51) )
              v51 = 0LL;
            if ( v50 )
              ObDereferenceObjectDeferDelete(v50);
          }
          *(_QWORD *)(v26 + 208) = v51;
        }
      }
    }
  }
  else
  {
    v6[1] = 0;
  }
  v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 688) + 8LL);
  if ( v17 )
    v17(a2);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
}
