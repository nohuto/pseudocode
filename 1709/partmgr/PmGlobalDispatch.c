/*
 * XREFs of PmGlobalDispatch @ 0x1C00032B0
 * Callers:
 *     <none>
 * Callees:
 *     PartitionIo @ 0x1C0003910 (PartitionIo.c)
 *     PmIsOverlap @ 0x1C0009598 (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C000985C (PmRedirectRequest.c)
 *     McTemplateK0pxxc @ 0x1C0009904 (McTemplateK0pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0009B80 (_guard_dispatch_icall_nop.c)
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
  __int64 v18; // rsi
  __int64 v19; // rbp
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // di
  __int64 v23; // r15
  ULONG64 v24; // rax
  signed __int64 v25; // rbx
  void (__fastcall *v26)(__int64); // rax
  int v27; // ebx
  char v28; // r8
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdi
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rbx
  unsigned __int64 v36; // r8
  __int64 v37; // r10
  int v38; // esi
  unsigned __int16 v39; // r9
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  PEPROCESS v42; // rax
  int v43; // edx
  int v44; // r8d
  PEPROCESS v45; // r13
  PEPROCESS v46; // r15
  unsigned __int64 v47; // rdi
  char v48; // r9
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rdi
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rbx
  unsigned __int64 v55; // r8
  __int64 v56; // r10
  int v57; // esi
  unsigned __int16 v58; // r9
  unsigned __int64 v59; // rcx
  __int64 v60; // rdx
  PEPROCESS RequestorProcess; // rax
  int v62; // edx
  int v63; // r8d
  PEPROCESS v64; // r13
  PEPROCESS v65; // r15
  unsigned __int64 v66; // rdi
  __int64 v67; // rdx
  char v68; // [rsp+28h] [rbp-50h]
  char v69; // [rsp+28h] [rbp-50h]
  unsigned __int64 v70; // [rsp+80h] [rbp+8h]
  __int64 v71; // [rsp+80h] [rbp+8h]
  unsigned __int64 v72; // [rsp+80h] [rbp+8h]
  __int64 v73; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v75; // [rsp+90h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = *(unsigned __int8 **)(a2 + 184);
  v8 = *v6;
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v4 + 8) + 8 * v8);
  if ( (char *)v9 != (char *)PmIo )
  {
    if ( (char *)v9 == (char *)PmWrite )
    {
      if ( *(_DWORD *)(v4 + 512) )
      {
        if ( (v6[2] & 0x10) == 0
          && *(_DWORD *)(v4 + 648) == 1
          && (unsigned __int8)PmIsOverlap(v4, *((_QWORD *)v6 + 3), *((unsigned int *)v6 + 2)) )
        {
          PmRedirectRequest(v4, a2);
          return 259;
        }
        else
        {
          v18 = *(_QWORD *)(a2 + 184);
          v19 = *(_QWORD *)(a1 + 64);
          *(_OWORD *)(v18 - 72) = *(_OWORD *)v18;
          *(_OWORD *)(v18 - 56) = *(_OWORD *)(v18 + 16);
          *(_OWORD *)(v18 - 40) = *(_OWORD *)(v18 + 32);
          *(_QWORD *)(v18 - 24) = *(_QWORD *)(v18 + 48);
          *(_BYTE *)(v18 - 69) = 0;
          v20 = *(_QWORD *)(a2 + 184);
          v21 = *(unsigned int *)(v18 + 16);
          *(_QWORD *)(v20 - 16) = PmIoCompletion;
          *(_QWORD *)(v20 - 8) = v21;
          *(_BYTE *)(v20 - 69) = -32;
          v22 = *(_BYTE *)(v19 + 704);
          v23 = *(_QWORD *)(v19 + 720);
          v24 = KeQueryUnbiasedInterruptTimePrecise(&v75);
          *(_QWORD *)(v18 + 8) = v24;
          v25 = v24;
          if ( v22 )
          {
            *(_BYTE *)(v18 + 1) = 1;
            if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
            {
              *(_BYTE *)(v18 + 1) |= 2u;
              v48 = 1;
            }
            else
            {
              v48 = 0;
            }
            LODWORD(v72) = 1;
            HIDWORD(v72) = v48 != 0;
            v49 = v72 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v23 + 64), v72);
            v50 = 0LL;
            if ( (_DWORD)v49 == 1 || v48 && HIDWORD(v49) == 1 )
            {
              v51 = *(_QWORD *)(*(_QWORD *)(v23 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
              if ( v51 )
              {
                if ( (_DWORD)v49 == 1 )
                {
                  v52 = *(_QWORD *)(v23 + 80);
                  if ( v25 > v52 )
                    *(_QWORD *)(v51 + 40) += v25 - v52;
                }
                if ( v48 )
                {
                  if ( HIDWORD(v49) == 1 )
                  {
                    v67 = *(_QWORD *)(v23 + 88);
                    if ( v25 > v67 )
                      *(_QWORD *)(v51 + 104) += v25 - v67;
                  }
                }
              }
              if ( (_DWORD)v49 == 1 )
              {
                v53 = *(_QWORD *)(v23 + 80);
                if ( v25 > v53 )
                  v50 = v25 - v53;
              }
            }
            if ( v50 )
            {
              v54 = *(_QWORD *)(v19 + 1128);
              if ( (unsigned __int8)PoEnergyEstimationEnabled() )
              {
                if ( v54 )
                {
                  v55 = v50;
                  v73 = 0LL;
                  v56 = 0LL;
                  v57 = 5;
                  v58 = 0;
                  if ( *(_WORD *)v54 )
                  {
                    while ( 1 )
                    {
                      v59 = v55;
                      v60 = 32LL * v58;
                      if ( *(_QWORD *)(v60 + v54 + 24) < v55 )
                        v59 = *(_QWORD *)(v60 + v54 + 24);
                      v56 += v59 * *(unsigned int *)(v60 + v54 + 32);
                      v73 = v56;
                      v55 -= v59;
                      if ( !v55 )
                        break;
                      if ( ++v58 >= *(_WORD *)v54 )
                        goto LABEL_65;
                    }
                    v57 = v58 + 1;
                  }
LABEL_65:
                  RequestorProcess = IoGetRequestorProcess((PIRP)a2);
                  v64 = *(PEPROCESS *)(v54 + 208);
                  v65 = RequestorProcess;
                  *(_DWORD *)(v54 + 232) = v57;
                  if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                  {
                    v69 = v50;
                    v66 = v73;
                    McTemplateK0pxxc(Microsoft_Windows_PartitionEnableBits, v62, v63, (_DWORD)v64, v73, v69, v57);
                  }
                  else
                  {
                    v66 = v73;
                  }
                  PsUpdateComponentPower(v64, 1LL, v66 / 0x2710);
                  if ( v65 != v64 )
                  {
                    if ( v65 && !(unsigned __int8)ObReferenceObjectSafe(v65) )
                      v65 = 0LL;
                    if ( v64 )
                      ObDereferenceObjectDeferDelete(v64);
                  }
                  *(_QWORD *)(v54 + 208) = v65;
                }
              }
            }
          }
          else
          {
            *(_BYTE *)(v18 + 1) = 0;
          }
          v26 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v19 + 712) + 8LL);
          if ( v26 )
            v26(a2);
          return IofCallDriver(*(PDEVICE_OBJECT *)(v19 + 24), (PIRP)a2);
        }
      }
      else
      {
        v27 = -1073741662;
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
      v27 = -1073741810;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_DWORD *)(a2 + 48) = -1073741810;
      IofCompleteRequest((PIRP)a2, 0);
    }
    return v27;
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
  v13 = *(_BYTE *)(v4 + 704);
  v14 = *(_QWORD *)(v4 + 720);
  v15 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *((_QWORD *)v6 + 1) = v15;
  v16 = v15;
  if ( v13 )
  {
    v6[1] = 1;
    if ( IoGetIoPriorityHint((PIRP)a2) <= IoPriorityLow )
    {
      v28 = 0;
    }
    else
    {
      v6[1] |= 2u;
      v28 = 1;
    }
    LODWORD(v70) = 1;
    HIDWORD(v70) = v28 != 0;
    v29 = v70 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 64), v70);
    v30 = 0LL;
    if ( (_DWORD)v29 == 1 || v28 && HIDWORD(v29) == 1 )
    {
      v31 = *(_QWORD *)(*(_QWORD *)(v14 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
      if ( v31 )
      {
        if ( (_DWORD)v29 == 1 )
        {
          v32 = *(_QWORD *)(v14 + 80);
          if ( v16 > v32 )
            *(_QWORD *)(v31 + 40) += v16 - v32;
        }
        if ( v28 )
        {
          if ( HIDWORD(v29) == 1 )
          {
            v33 = *(_QWORD *)(v14 + 88);
            if ( v16 > v33 )
              *(_QWORD *)(v31 + 104) += v16 - v33;
          }
        }
      }
      if ( (_DWORD)v29 == 1 )
      {
        v34 = *(_QWORD *)(v14 + 80);
        if ( v16 > v34 )
          v30 = v16 - v34;
      }
    }
    if ( v30 )
    {
      v35 = *(_QWORD *)(v4 + 1128);
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        if ( v35 )
        {
          v36 = v30;
          v71 = 0LL;
          v37 = 0LL;
          v38 = 5;
          v39 = 0;
          if ( *(_WORD *)v35 )
          {
            while ( 1 )
            {
              v40 = v36;
              v41 = 32LL * v39;
              if ( *(_QWORD *)(v41 + v35 + 24) < v36 )
                v40 = *(_QWORD *)(v41 + v35 + 24);
              v37 += v40 * *(unsigned int *)(v41 + v35 + 32);
              v71 = v37;
              v36 -= v40;
              if ( !v36 )
                break;
              if ( ++v39 >= *(_WORD *)v35 )
                goto LABEL_42;
            }
            v38 = v39 + 1;
          }
LABEL_42:
          v42 = IoGetRequestorProcess((PIRP)a2);
          v45 = *(PEPROCESS *)(v35 + 208);
          v46 = v42;
          *(_DWORD *)(v35 + 232) = v38;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
          {
            v68 = v30;
            v47 = v71;
            McTemplateK0pxxc(Microsoft_Windows_PartitionEnableBits, v43, v44, (_DWORD)v45, v71, v68, v38);
          }
          else
          {
            v47 = v71;
          }
          PsUpdateComponentPower(v45, 1LL, v47 / 0x2710);
          if ( v46 != v45 )
          {
            if ( v46 && !(unsigned __int8)ObReferenceObjectSafe(v46) )
              v46 = 0LL;
            if ( v45 )
              ObDereferenceObjectDeferDelete(v45);
          }
          *(_QWORD *)(v35 + 208) = v46;
        }
      }
    }
  }
  else
  {
    v6[1] = 0;
  }
  v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 712) + 8LL);
  if ( v17 )
    v17(a2);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
}
