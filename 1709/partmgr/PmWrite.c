/*
 * XREFs of PmWrite @ 0x1C0001800
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x1C0009598 (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C000985C (PmRedirectRequest.c)
 *     McTemplateK0pxxc @ 0x1C0009904 (McTemplateK0pxxc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0009B80 (_guard_dispatch_icall_nop.c)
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
  void (__fastcall *v14)(__int64); // rax
  char v16; // r9
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned __int64 v23; // r8
  __int64 v24; // r10
  int v25; // esi
  unsigned __int16 v26; // r9
  unsigned __int64 v27; // rcx
  __int64 v28; // rdx
  PEPROCESS RequestorProcess; // rax
  int v30; // edx
  int v31; // r8d
  PEPROCESS v32; // r13
  PEPROCESS v33; // r15
  unsigned __int64 v34; // rdi
  __int64 v35; // rdx
  char v36; // [rsp+28h] [rbp-50h]
  unsigned __int64 v37; // [rsp+80h] [rbp+8h]
  __int64 v38; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 512) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 648) == 1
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
      v10 = *(_BYTE *)(v6 + 704);
      v11 = *(_QWORD *)(v6 + 720);
      v12 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v7 + 8) = v12;
      v13 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v7 + 1) = 1;
        if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
        {
          *(_BYTE *)(v7 + 1) |= 2u;
          v16 = 1;
        }
        else
        {
          v16 = 0;
        }
        LODWORD(v37) = 1;
        HIDWORD(v37) = v16 != 0;
        v17 = v37 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), v37);
        v18 = 0LL;
        if ( (_DWORD)v17 == 1 || v16 && HIDWORD(v17) == 1 )
        {
          v19 = *(_QWORD *)(*(_QWORD *)(v11 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          if ( v19 )
          {
            if ( (_DWORD)v17 == 1 )
            {
              v20 = *(_QWORD *)(v11 + 80);
              if ( v13 > v20 )
                *(_QWORD *)(v19 + 40) += v13 - v20;
            }
            if ( v16 )
            {
              if ( HIDWORD(v17) == 1 )
              {
                v35 = *(_QWORD *)(v11 + 88);
                if ( v13 > v35 )
                  *(_QWORD *)(v19 + 104) += v13 - v35;
              }
            }
          }
          if ( (_DWORD)v17 == 1 )
          {
            v21 = *(_QWORD *)(v11 + 80);
            if ( v13 > v21 )
              v18 = v13 - v21;
          }
        }
        if ( v18 )
        {
          v22 = *(_QWORD *)(v6 + 1128);
          if ( (unsigned __int8)PoEnergyEstimationEnabled() )
          {
            if ( v22 )
            {
              v23 = v18;
              v24 = 0LL;
              v38 = 0LL;
              v25 = 5;
              v26 = 0;
              if ( *(_WORD *)v22 )
              {
                while ( 1 )
                {
                  v27 = v23;
                  v28 = 32LL * v26;
                  if ( *(_QWORD *)(v28 + v22 + 24) < v23 )
                    v27 = *(_QWORD *)(v28 + v22 + 24);
                  v24 += v27 * *(unsigned int *)(v28 + v22 + 32);
                  v38 = v24;
                  v23 -= v27;
                  if ( !v23 )
                    break;
                  if ( ++v26 >= *(_WORD *)v22 )
                    goto LABEL_27;
                }
                v25 = v26 + 1;
              }
LABEL_27:
              RequestorProcess = IoGetRequestorProcess((PIRP)a2);
              v32 = *(PEPROCESS *)(v22 + 208);
              v33 = RequestorProcess;
              *(_DWORD *)(v22 + 232) = v25;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
              {
                v36 = v18;
                v34 = v38;
                McTemplateK0pxxc(Microsoft_Windows_PartitionEnableBits, v30, v31, (_DWORD)v32, v38, v36, v25);
              }
              else
              {
                v34 = v38;
              }
              PsUpdateComponentPower(v32, 1LL, v34 / 0x2710);
              if ( v33 != v32 )
              {
                if ( v33 && !(unsigned __int8)ObReferenceObjectSafe(v33) )
                  v33 = 0LL;
                if ( v32 )
                  ObDereferenceObjectDeferDelete(v32);
              }
              *(_QWORD *)(v22 + 208) = v33;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v7 + 1) = 0;
      }
      v14 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 712) + 8LL);
      if ( v14 )
        v14(a2);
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
