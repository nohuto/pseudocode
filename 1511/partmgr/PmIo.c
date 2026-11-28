/*
 * XREFs of PmIo @ 0x1C00014B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00058E0 (_guard_dispatch_icall_nop.c)
 *     PmCalculateIdlePower @ 0x1C0008570 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C0008B38 (Template_pxxc.c)
 */

NTSTATUS __fastcall PmIo(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  char v7; // si
  LARGE_INTEGER *v8; // r15
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // rdx
  LARGE_INTEGER v11; // r8
  LARGE_INTEGER v12; // rbx
  char v13; // r9
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r10
  LARGE_INTEGER v18; // rax
  __int64 v19; // rbx
  void (__fastcall *v20)(_IRP *, LARGE_INTEGER, LARGE_INTEGER); // rax
  unsigned __int64 v22; // r12
  PEPROCESS RequestorProcess; // rax
  int v24; // edx
  int v25; // r8d
  PEPROCESS v26; // r15
  PEPROCESS v27; // rsi
  char v28; // al
  unsigned __int64 v29; // [rsp+80h] [rbp+8h] BYREF
  LARGE_INTEGER v30; // [rsp+88h] [rbp+10h] BYREF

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
  v7 = *(_BYTE *)(v2 + 392);
  v8 = *(LARGE_INTEGER **)(v2 + 408);
  v9 = KeQueryPerformanceCounter(&v30);
  *(LARGE_INTEGER *)(v4 + 8) = v9;
  v12 = v9;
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
    v11 = v30;
    LODWORD(v29) = 1;
    HIDWORD(v29) = v13 != 0;
    v14 = v29;
    v15 = v14 + _InterlockedExchangeAdd64((volatile signed __int64 *)&v8[8], v29);
    v16 = 0LL;
    if ( (_DWORD)v15 == 1 || v13 && HIDWORD(v15) == 1 )
    {
      v10.QuadPart = HIDWORD(KeGetPcr()[1].LockArray);
      v17 = *(_QWORD *)(v8[9].QuadPart + 8 * v10.QuadPart);
      if ( v17 )
      {
        if ( (_DWORD)v15 == 1 )
        {
          v10 = v8[10];
          if ( v12.QuadPart > v10.QuadPart )
            *(_QWORD *)(v17 + 40) += v12.QuadPart - v10.QuadPart;
        }
        if ( v13 )
        {
          if ( HIDWORD(v15) == 1 )
          {
            v10 = v8[11];
            if ( v12.QuadPart > v10.QuadPart )
              *(_QWORD *)(v17 + 104) += v12.QuadPart - v10.QuadPart;
          }
        }
      }
      if ( (_DWORD)v15 == 1 )
      {
        v18 = v8[10];
        if ( v12.QuadPart > v18.QuadPart )
        {
          v16 = v12.QuadPart - v18.QuadPart;
          if ( v11.QuadPart > 0 )
          {
            v10.QuadPart = 10000000 * v16 % v11.QuadPart;
            v16 = 10000000 * v16 / v11.QuadPart;
          }
        }
      }
    }
    if ( v16 )
    {
      v19 = *(_QWORD *)(v2 + 816);
      LODWORD(v29) = 0;
      if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD))PoEnergyEstimationEnabled)(
                              v15,
                              (LARGE_INTEGER)v10.QuadPart) )
      {
        if ( v19 )
        {
          v22 = PmCalculateIdlePower(v19, v16, &v29);
          RequestorProcess = IoGetRequestorProcess(a2);
          v26 = *(PEPROCESS *)(v19 + 208);
          v27 = RequestorProcess;
          v28 = v29;
          *(_DWORD *)(v19 + 232) = v29;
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
          *(_QWORD *)(v19 + 208) = v27;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v4 + 1) = 0;
  }
  v20 = *(void (__fastcall **)(_IRP *, LARGE_INTEGER, LARGE_INTEGER))(*(_QWORD *)(v2 + 400) + 8LL);
  if ( v20 )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v20)(a2, (LARGE_INTEGER)v10.QuadPart, (LARGE_INTEGER)v11.QuadPart);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), a2);
}
