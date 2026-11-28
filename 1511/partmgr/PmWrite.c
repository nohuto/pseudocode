/*
 * XREFs of PmWrite @ 0x1C00016B0
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x1C000543C (PmIsOverlap.c)
 *     _guard_dispatch_icall_nop @ 0x1C00058E0 (_guard_dispatch_icall_nop.c)
 *     PmRedirectRequest @ 0x1C000816C (PmRedirectRequest.c)
 *     PmCalculateIdlePower @ 0x1C0008570 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C0008B38 (Template_pxxc.c)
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
  LARGE_INTEGER *v11; // r15
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // rdx
  LARGE_INTEGER v14; // r8
  LARGE_INTEGER v15; // rbx
  char v16; // r9
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // r10
  LARGE_INTEGER v21; // rax
  __int64 v22; // rbx
  void (__fastcall *v23)(__int64, LARGE_INTEGER, LARGE_INTEGER); // rax
  unsigned __int64 v25; // r13
  PEPROCESS RequestorProcess; // rax
  int v27; // edx
  int v28; // r8d
  PEPROCESS v29; // r12
  PEPROCESS v30; // r15
  char v31; // al
  unsigned __int64 v32; // [rsp+80h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 168) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 336) == 1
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
      v10 = *(_BYTE *)(v6 + 392);
      v11 = *(LARGE_INTEGER **)(v6 + 408);
      v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(LARGE_INTEGER *)(v7 + 8) = v12;
      v15 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v7 + 1) = 1;
        if ( IoGetIoPriorityHint((PIRP)a2) <= IoPriorityLow )
        {
          v16 = 0;
        }
        else
        {
          *(_BYTE *)(v7 + 1) |= 2u;
          v16 = 1;
        }
        v14 = PerformanceFrequency;
        LODWORD(v32) = 1;
        HIDWORD(v32) = v16 != 0;
        v17 = v32;
        v18 = v17 + _InterlockedExchangeAdd64((volatile signed __int64 *)&v11[8], v32);
        v19 = 0LL;
        if ( (_DWORD)v18 == 1 || v16 && HIDWORD(v18) == 1 )
        {
          v13.QuadPart = HIDWORD(KeGetPcr()[1].LockArray);
          v20 = *(_QWORD *)(v11[9].QuadPart + 8 * v13.QuadPart);
          if ( v20 )
          {
            if ( (_DWORD)v18 == 1 )
            {
              v13 = v11[10];
              if ( v15.QuadPart > v13.QuadPart )
                *(_QWORD *)(v20 + 40) += v15.QuadPart - v13.QuadPart;
            }
            if ( v16 )
            {
              if ( HIDWORD(v18) == 1 )
              {
                v13 = v11[11];
                if ( v15.QuadPart > v13.QuadPart )
                  *(_QWORD *)(v20 + 104) += v15.QuadPart - v13.QuadPart;
              }
            }
          }
          if ( (_DWORD)v18 == 1 )
          {
            v21 = v11[10];
            if ( v15.QuadPart > v21.QuadPart )
            {
              v19 = v15.QuadPart - v21.QuadPart;
              if ( v14.QuadPart > 0 )
              {
                v13.QuadPart = 10000000 * v19 % v14.QuadPart;
                v19 = 10000000 * v19 / v14.QuadPart;
              }
            }
          }
        }
        if ( v19 )
        {
          v22 = *(_QWORD *)(v6 + 816);
          LODWORD(v32) = 0;
          if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD))PoEnergyEstimationEnabled)(
                                  v18,
                                  (LARGE_INTEGER)v13.QuadPart) )
          {
            if ( v22 )
            {
              v25 = PmCalculateIdlePower(v22, v19, &v32);
              RequestorProcess = IoGetRequestorProcess((PIRP)a2);
              v29 = *(PEPROCESS *)(v22 + 208);
              v30 = RequestorProcess;
              v31 = v32;
              *(_DWORD *)(v22 + 232) = v32;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                Template_pxxc(Microsoft_Windows_PartitionEnableBits, v27, v28, (_DWORD)v29, v25, v19, v31);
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
      v23 = *(void (__fastcall **)(__int64, LARGE_INTEGER, LARGE_INTEGER))(*(_QWORD *)(v6 + 400) + 8LL);
      if ( v23 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v23)(a2, (LARGE_INTEGER)v13.QuadPart, (LARGE_INTEGER)v14.QuadPart);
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
