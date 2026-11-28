/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C002B2B4
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C001C990 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C001DFC8 (IppFindCompartmentByIdUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppEvaluateSortInformationEx @ 0x1C002C410 (IppEvaluateSortInformationEx.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C002D6E4 (IppSortAddressPairsForShortConnections.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C002D82C (IppGetAllUnicastAddressesOnHost.c)
 *     IppQualifyAddresses @ 0x1C002DB58 (IppQualifyAddresses.c)
 *     Ipv4AddressScope @ 0x1C004A600 (Ipv4AddressScope.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppTraceSortedAddressPairs @ 0x1C0182208 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        int *a1,
        int a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  volatile signed __int32 *v9; // r15
  void *v10; // r12
  int ThreadObjectCompartmentId; // ebx
  KIRQL v12; // di
  volatile signed __int32 *CompartmentByIdUnderLock; // rax
  int AllUnicastAddressesOnHost; // ebx
  __int64 v15; // rdi
  unsigned __int64 v16; // rax
  SIZE_T v17; // rdx
  signed int v18; // ebx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned int v21; // esi
  PVOID PoolWithTag; // rax
  unsigned int v23; // esi
  int v24; // r14d
  unsigned int v25; // r14d
  unsigned __int64 v26; // rsi
  PVOID v27; // rax
  _DWORD *v28; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v30; // rdx
  _QWORD *v31; // r13
  _DWORD *v32; // r15
  __int64 v33; // rbx
  __int64 v34; // r9
  _DWORD *v35; // r14
  __int64 v36; // rax
  int v37; // ecx
  _QWORD *v38; // rcx
  unsigned int v39; // edx
  __int64 v40; // rsi
  _BYTE *v41; // rcx
  const IN6_ADDR **v42; // rax
  const IN6_ADDR *v43; // r8
  IN6_ADDR *v44; // rcx
  UCHAR v45; // di
  __int64 v46; // rcx
  int v47; // edi
  const UCHAR *v48; // rdi
  SCOPE_LEVEL v49; // eax
  int v50; // esi
  int v51; // edi
  _DWORD *v52; // rdi
  PVOID *v53; // rax
  __int64 v54; // rsi
  __int64 v56; // rdx
  unsigned int NumOfElements; // [rsp+40h] [rbp-89h] BYREF
  signed int NumOfElements_4; // [rsp+44h] [rbp-85h]
  _QWORD *v59; // [rsp+48h] [rbp-81h] BYREF
  PVOID P; // [rsp+50h] [rbp-79h]
  unsigned int v61; // [rsp+58h] [rbp-71h] BYREF
  int v62; // [rsp+5Ch] [rbp-6Dh]
  unsigned int v63; // [rsp+60h] [rbp-69h] BYREF
  __int64 v64; // [rsp+68h] [rbp-61h]
  __int64 v65; // [rsp+70h] [rbp-59h]
  PVOID v66; // [rsp+78h] [rbp-51h]
  _QWORD *v67; // [rsp+80h] [rbp-49h]
  __int64 v68; // [rsp+88h] [rbp-41h]
  __int64 v69; // [rsp+90h] [rbp-39h]
  _DWORD *v70; // [rsp+98h] [rbp-31h]
  volatile signed __int32 *v71; // [rsp+A0h] [rbp-29h]
  unsigned int *v72; // [rsp+A8h] [rbp-21h]
  IN6_ADDR v73; // [rsp+B0h] [rbp-19h] BYREF

  P = &v59;
  v9 = 0LL;
  v65 = a7;
  v10 = 0LL;
  v61 = 0;
  NumOfElements = 0;
  v70 = a4;
  *a8 = 0;
  *a4 = 0;
  v69 = a3;
  v62 = a2;
  v68 = a5;
  v72 = a8;
  v63 = a6;
  v66 = 0LL;
  v59 = &v59;
  if ( !a6 )
    goto LABEL_59;
  ThreadObjectCompartmentId = *a1;
  if ( !*a1 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v12 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C01E8548);
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock((__int64)&unk_1C01E8538, ThreadObjectCompartmentId);
  _InterlockedDecrement(&dword_1C01E8550);
  v9 = CompartmentByIdUnderLock;
  v71 = CompartmentByIdUnderLock;
  KeLowerIrql(v12);
  IppQualifyAddresses(a1, &v63, a5, 0LL);
  AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost(a1, v9, &v59, &v61);
  if ( AllUnicastAddressesOnHost >= 0 )
  {
    v15 = v61;
    if ( !v61 )
    {
LABEL_59:
      AllUnicastAddressesOnHost = 0;
      goto LABEL_60;
    }
    v16 = v61 * (unsigned __int64)a6;
    v17 = 0xFFFFFFFFLL;
    if ( v16 <= 0xFFFFFFFF )
      v17 = (unsigned int)v16;
    v18 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
    NumOfElements_4 = v18;
    if ( v16 <= 0xFFFFFFFF )
    {
      v19 = (unsigned int)v17;
      v17 = 0xFFFFFFFFLL;
      v20 = 44 * v19;
      if ( (unsigned __int64)(44 * v19) <= 0xFFFFFFFF )
        v17 = (unsigned int)v20;
      v18 = v20 > 0xFFFFFFFF ? 0xC0000095 : 0;
      NumOfElements_4 = v18;
    }
    if ( v18 < 0 )
      goto LABEL_83;
    v21 = v17;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x73617049u);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_83;
    memset(PoolWithTag, 0, v21);
    v23 = 0;
    v24 = v68;
    do
    {
      IppEvaluateSortInformationEx(
        (_DWORD)a1,
        (_DWORD)v9,
        v24,
        v23++,
        (__int64)&v59,
        v15,
        (__int64)v10,
        (__int64)&NumOfElements);
      v24 += 28;
    }
    while ( v23 < a6 );
    v25 = NumOfElements;
    AllUnicastAddressesOnHost = NumOfElements_4;
    if ( !NumOfElements )
      goto LABEL_59;
    qsort(v10, NumOfElements, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
    if ( v25 > 0x1F4 )
      v25 = 500;
    v26 = 4 * v15;
    NumOfElements = v25;
    v27 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * v15, 0x73617049u);
    v66 = v27;
    if ( v27 )
    {
      if ( (_DWORD)v15 )
      {
        v28 = v27;
        for ( i = v26 >> 2; i; --i )
          *v28++ = 500;
      }
      if ( v25 )
      {
        v30 = (_QWORD *)v65;
        v31 = v10;
        v32 = v66;
        v33 = v69;
        v34 = v25;
        v35 = v70;
        v67 = (_QWORD *)v65;
        v64 = v34;
        do
        {
          *v30 = *v31;
          v36 = *(unsigned int *)v31;
          v37 = v32[v36];
          if ( v37 == 500 )
          {
            v38 = v59;
            while ( 1 )
            {
              if ( v38 == &v59 )
              {
                v56 = 0LL;
                goto LABEL_34;
              }
              v39 = *((_DWORD *)v38 + 4);
              if ( v39 > (unsigned int)v36 )
                break;
              v38 = (_QWORD *)*v38;
              v36 = (unsigned int)v36 - v39;
            }
            v56 = v38[v36 + 3];
LABEL_34:
            v40 = v33 + 28LL * (unsigned int)*v35;
            *(_WORD *)v40 = 23;
            v41 = **(_BYTE ***)(v56 + 16);
            if ( *(int **)(**(_QWORD **)(v56 + 8) + 40LL) == &Ipv4Global )
            {
              *(IN6_ADDR *)(v40 + 8) = in6addr_v4mappedprefix;
              *(_BYTE *)(v40 + 20) = *v41;
              *(_BYTE *)(v40 + 21) = v41[1];
              *(_BYTE *)(v40 + 22) = v41[2];
              *(_BYTE *)(v40 + 23) = v41[3];
              *(_DWORD *)(v40 + 24) = *(_DWORD *)(*(_QWORD *)(v56 + 16) + 8LL);
              v48 = **(const UCHAR ***)(v56 + 16);
              v49 = Ipv4AddressScope(v48);
              if ( v49 == ScopeLevelGlobal || *v48 == 127 )
                *(_DWORD *)(v40 + 24) = 0;
              v34 = v64;
              if ( *(_DWORD *)(v40 + 24) >> 28 == v49 )
                *(_DWORD *)(v40 + 24) &= 0xFFFFFFFu;
            }
            else
            {
              *(_OWORD *)(v40 + 8) = *(_OWORD *)v41;
              *(_DWORD *)(v40 + 24) = *(_DWORD *)(*(_QWORD *)(v56 + 16) + 8LL);
              v42 = *(const IN6_ADDR ***)(v56 + 16);
              v43 = *v42;
              if ( (*v42)->u.Byte[0] == 0xFF )
              {
                v47 = v43->u.Byte[1] & 0xF;
              }
              else
              {
                v44 = (IN6_ADDR *)*v42;
                if ( ((unsigned __int8)v43 & 1) != 0 )
                {
                  v44 = &v73;
                  v73 = *v43;
                }
                v45 = v44->u.Byte[0];
                if ( v44->u.Byte[0] == 0xFE && (v44->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v44) )
                {
                  v47 = 2;
                }
                else if ( v45 == 0xFE && (*(_BYTE *)(v46 + 1) & 0xC0) == 0xC0 )
                {
                  v47 = 5;
                }
                else
                {
                  v47 = 14;
                }
              }
              if ( IN6_IS_ADDR_LOOPBACK(v43) || v47 == 14 )
                *(_DWORD *)(v40 + 24) = 0;
              if ( *(_DWORD *)(v40 + 24) >> 28 == v47 )
                *(_DWORD *)(v40 + 24) &= 0xFFFFFFFu;
            }
            v30 = v67;
            v32[*(unsigned int *)v31] = *v35;
            *(_DWORD *)v30 = *v35;
            *(_DWORD *)v31 = (*v35)++;
          }
          else
          {
            *(_DWORD *)v30 = v37;
            *(_DWORD *)v31 = v37;
          }
          ++v30;
          v31 = (_QWORD *)((char *)v31 + 44);
          --v34;
          v67 = v30;
          v64 = v34;
        }
        while ( v34 );
        AllUnicastAddressesOnHost = NumOfElements_4;
        v25 = NumOfElements;
        v9 = v71;
      }
      v50 = v62;
      v51 = v65;
      if ( (dword_1C01F6F34 & 0x200) != 0 )
        IppTraceSortedAddressPairs(v69, v68, (_DWORD)v10, v65, v25, v62);
      if ( v50 == 2 || (int)IppSortAddressPairsForShortConnections(v51, (_DWORD)v10, v25, a6, *v70) >= 0 )
      {
        *v72 = v25;
        goto LABEL_59;
      }
    }
    else
    {
LABEL_83:
      AllUnicastAddressesOnHost = -1073741670;
    }
  }
LABEL_60:
  while ( v59 != &v59 )
  {
    v52 = P;
    if ( *(_QWORD ***)P != &v59 || (v53 = (PVOID *)*((_QWORD *)P + 1), *v53 != P) )
      __fastfail(3u);
    P = (PVOID)*((_QWORD *)P + 1);
    v54 = 0LL;
    for ( *v53 = &v59; (unsigned int)v54 < v52[4]; v54 = (unsigned int)(v54 + 1) )
      IppDereferenceLocalAddress(*(_QWORD *)&v52[2 * v54 + 6]);
    ExFreePoolWithTag(v52, 0);
  }
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v66 )
    ExFreePoolWithTag(v66, 0);
  if ( v9 )
  {
    if ( *((int *)v9 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v9 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v9);
  }
  return (unsigned int)AllUnicastAddressesOnHost;
}
