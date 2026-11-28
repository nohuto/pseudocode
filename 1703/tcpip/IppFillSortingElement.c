/*
 * XREFs of IppFillSortingElement @ 0x1C0052414
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0051FD4 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppGetRouteKey @ 0x1C004B814 (IppGetRouteKey.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00522E4 (IppGetRouteKeyUnderLock.c)
 *     CommonPrefixLength @ 0x1C0077C9C (CommonPrefixLength.c)
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppFindWolContext @ 0x1C00A7184 (IppFindWolContext.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     GetRemoteContinent @ 0x1C016DCA8 (GetRemoteContinent.c)
 *     IppGetRttEstimate @ 0x1C016EC08 (IppGetRttEstimate.c)
 */

__int64 __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, _DWORD *a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v7; // rbx
  _DWORD *v10; // r12
  int v11; // eax
  int *v12; // r9
  unsigned __int64 v13; // r14
  unsigned int v14; // r8d
  bool v15; // si
  _BYTE *v16; // rax
  __int64 v17; // r12
  KIRQL v18; // al
  __int64 v19; // rcx
  __int64 v20; // rax
  int RouteKeyUnderLock; // ebx
  __int64 v22; // r8
  char v23; // dl
  bool v24; // zf
  char v25; // al
  __int64 v26; // rbx
  KIRQL v27; // al
  __int64 v28; // r14
  char v29; // al
  int *v30; // rbx
  unsigned int v31; // r8d
  char v32; // r9
  __int64 v33; // rdx
  char v34; // r10
  int v35; // r11d
  unsigned __int8 v36; // r8
  char *v37; // rbx
  char v38; // al
  char *v39; // r9
  unsigned int v40; // r14d
  char *v41; // r10
  unsigned int v42; // edx
  IN6_ADDR *v43; // r11
  UCHAR v44; // cl
  char v45; // al
  __int64 v46; // rbx
  int *v47; // rax
  char *v48; // rbx
  IN6_ADDR *v49; // r14
  char *v50; // r9
  unsigned int v51; // r14d
  char *v52; // r10
  unsigned int v53; // edx
  IN6_ADDR *v54; // r11
  UCHAR v55; // cl
  char v56; // al
  __int64 v57; // rax
  __int64 v58; // rcx
  char v59; // al
  IN6_ADDR **v60; // rax
  __int64 *v61; // r10
  __int64 result; // rax
  int v63; // ecx
  int v64; // ecx
  UCHAR v65; // al
  _DWORD *v66; // rcx
  __int64 WolContext; // rax
  __int64 v68; // rdx
  __int64 v69; // r10
  int RemoteContinent; // ebx
  int v71; // eax
  KIRQL NewIrql; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqla; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqlb; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqlc; // [rsp+20h] [rbp-E0h]
  unsigned int Size; // [rsp+24h] [rbp-DCh]
  size_t Size_4; // [rsp+28h] [rbp-D8h]
  size_t Size_4a; // [rsp+28h] [rbp-D8h]
  int v79; // [rsp+2Ch] [rbp-D4h]
  KIRQL v80[8]; // [rsp+30h] [rbp-D0h] BYREF
  int *v81; // [rsp+38h] [rbp-C8h]
  int v82; // [rsp+40h] [rbp-C0h]
  IN6_ADDR *v83; // [rsp+48h] [rbp-B8h]
  _DWORD *v84; // [rsp+50h] [rbp-B0h]
  int v85; // [rsp+58h] [rbp-A8h] BYREF
  __int64 LockArray_high; // [rsp+60h] [rbp-A0h]
  int v87; // [rsp+68h] [rbp-98h]
  int v88; // [rsp+6Ch] [rbp-94h]
  _BYTE *v89; // [rsp+70h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v93; // [rsp+C0h] [rbp-40h] BYREF
  IN6_ADDR v94; // [rsp+D8h] [rbp-28h] BYREF
  IN6_ADDR v95; // [rsp+E8h] [rbp-18h] BYREF
  IN6_ADDR v96; // [rsp+F8h] [rbp-8h] BYREF
  IN6_ADDR v97; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v98[48]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v99[56]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v100[80]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v101[80]; // [rsp+1D0h] [rbp+D0h] BYREF

  v7 = a7;
  v82 = a3;
  v10 = a4;
  v84 = a4;
  memset(v99, 0, 0x30uLL);
  memset(v101, 0, 0x48uLL);
  v11 = *a6;
  v12 = *(int **)(**((_QWORD **)a6 + 1) + 40LL);
  v81 = v12;
  if ( v11 == 1634496585 )
  {
    v13 = **((_QWORD **)a6 + 2);
  }
  else if ( v11 == 1701736521 )
  {
    v13 = (unsigned __int64)(a6 + 52);
  }
  else
  {
    v13 = (unsigned __int64)&`IppAddressFromNextHop'::`2'::ZeroAddress;
  }
  v14 = *(unsigned __int16 *)(*((_QWORD *)v12 + 2) + 6LL);
  *(_DWORD *)(a1 + 4) = v82;
  *(_DWORD *)a1 = a2;
  v15 = 0;
  *(_WORD *)(a1 + 12) = 0;
  Size = v14;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(*((_QWORD *)a6 + 1) + 408LL);
  *(_BYTE *)(a1 + 12) = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 20LL) == 131) << 7;
  if ( *a6 != 1701736521 )
    goto LABEL_19;
  if ( a7 )
  {
    memset(v98, 0, sizeof(v98));
    memset(v100, 0, 0x48uLL);
    v16 = v100;
    if ( *(int **)(**((_QWORD **)a6 + 1) + 40LL) == &Ipv4Global )
      v16 = v98;
    v89 = v16;
    v17 = **(_QWORD **)(a7 + 48) + 192LL;
    v18 = KfRaiseIrql(2u);
    LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
    NewIrql = v18;
    v20 = (unsigned int)v19 & *(_DWORD *)(v17 + 8);
    LockArray_high = v19;
    v83 = (IN6_ADDR *)((v20 + 1) << 6);
    _InterlockedIncrement((volatile signed __int32 *)&v83->u.Byte[v17]);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
    {
      _InterlockedDecrement((volatile signed __int32 *)&v83->u.Byte[v17]);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)&v83->u.Byte[v17]);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    RouteKeyUnderLock = IppGetRouteKeyUnderLock(a7, (__int64)v89);
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v17 + 8)) + 1LL) << 6)
                                                    + v17));
    KeLowerIrql(NewIrql);
    if ( RouteKeyUnderLock < 0 )
    {
      *(_BYTE *)(a1 + 12) |= 1u;
    }
    else
    {
      v22 = *((_QWORD *)a6 + 1);
      v23 = v100[20];
      if ( *(int **)(*(_QWORD *)v22 + 40LL) == &Ipv4Global )
        v23 = v98[8];
      if ( !v23 && *(_DWORD *)(v22 + 412) == 1 )
      {
        v10 = v84;
        v7 = a7;
        v12 = v81;
        if ( *(_BYTE *)(v22 + 403) < 0x80u )
          *(_BYTE *)(a1 + 13) |= 1u;
        goto LABEL_16;
      }
    }
    v10 = v84;
    v7 = a7;
    v12 = v81;
  }
LABEL_16:
  if ( *((_BYTE *)a6 + 68)
    || *(_DWORD *)(*((_QWORD *)a6 + 2) + 88LL) != 1
    || (*(_BYTE *)(*((_QWORD *)a6 + 1) + 403LL) & 8) != 0 )
  {
    *(_BYTE *)(a1 + 12) |= 1u;
  }
LABEL_19:
  if ( v12 == &Ipv4Global && *v10 != *(_DWORD *)v13 )
    *(_BYTE *)(a1 + 32) = CommonPrefixLength(v13, **(_QWORD **)(a5 + 16));
  if ( !memcmp(v10, (const void *)v13, Size)
    || (v24 = memcmp((const void *)(a5 + 172), (const void *)v13, Size) == 0, v25 = 1, v24) )
  {
    v25 = 0;
  }
  *(_BYTE *)(a1 + 13) ^= (*(_BYTE *)(a1 + 13) ^ (2 * v25)) & 2;
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a5 + 168);
  if ( v7 )
  {
    if ( v81 == &Ipv4Global )
    {
      IppGetRouteKey(v7, (__int64)v99);
      v29 = v99[8];
    }
    else
    {
      v26 = **(_QWORD **)(v7 + 48) + 192LL;
      v27 = KfRaiseIrql(2u);
      LODWORD(v13) = *(_DWORD *)(v26 + 8);
      NewIrqla = v27;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v28 = ((LockArray_high & v13) + 1) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v28 + v26));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + v26));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &v91);
        _InterlockedIncrement((volatile signed __int32 *)(v28 + v26));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
      }
      IppGetRouteKeyUnderLock(a7, (__int64)v101);
      _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v26 + 8)) + 1LL) << 6)
                                                      + v26));
      KeLowerIrql(NewIrqla);
      v29 = v101[20];
    }
    *(_BYTE *)(a1 + 52) = v29;
  }
  else
  {
    *(_BYTE *)(a1 + 52) = 0;
  }
  v30 = v81;
  *(_DWORD *)(a1 + 56) = v82;
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 26) = (*(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28) & 0xF;
  *(_BYTE *)(a1 + 24) = (*((__int64 (__fastcall **)(_DWORD *))v30 + 21))(v10);
  v31 = 0;
  *(_BYTE *)(a1 + 12) ^= (*(_BYTE *)(a1 + 12) ^ (32 * (*(_QWORD *)(a5 + 8) != *((_QWORD *)a6 + 1)))) & 0x20;
  v32 = *(_BYTE *)(a1 + 12) ^ (*(_BYTE *)(a1 + 12) ^ ((*(_BYTE *)(a5 + 60) == 69) << 6)) & 0x40;
  *(_BYTE *)(a1 + 12) = v32;
  v33 = **(_QWORD **)(a5 + 16);
  if ( Size )
  {
    while ( *((_BYTE *)v10 + v31) == *(_BYTE *)(v31 + v33) )
    {
      if ( ++v31 == Size )
        goto LABEL_96;
    }
    v34 = 0;
    v35 = *((unsigned __int8 *)v10 + v31);
    if ( ((v35 ^ *(_BYTE *)(v31 + v33)) & 0x80u) == 0 )
    {
      do
        ++v34;
      while ( ((1 << (7 - v34)) & v35) == ((1 << (7 - v34)) & *(unsigned __int8 *)(v31 + v33)) );
    }
    v30 = v81;
    v36 = v34 + 8 * v31;
  }
  else
  {
LABEL_96:
    v36 = 8 * v31;
  }
  *(_BYTE *)(a1 + 25) = v36;
  if ( v36 == 8 * Size )
    *(_BYTE *)(a1 + 12) = v32 | 0x10;
  if ( (unsigned int)v36 > *(_DWORD *)(a5 + 156) )
    *(_BYTE *)(a1 + 25) = *(_BYTE *)(a5 + 156);
  v24 = *((_BYTE *)v30 + 17625) == 0;
  v37 = 0LL;
  v38 = *(_BYTE *)(a1 + 25);
  if ( !v24 )
    v38 = 0;
  v83 = (IN6_ADDR *)v10;
  *(_BYTE *)(a1 + 25) = v38;
  if ( Size != 16 )
  {
    v63 = *v10 >> 8;
    v87 = *v10;
    v96 = in6addr_v4mappedprefix;
    v96.u.Byte[13] = v63;
    v96.u.Byte[12] = v87;
    v83 = &v96;
    v96.u.Word[7] = HIWORD(v87);
  }
  NewIrqlb = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E10A8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01E10A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v92);
    _InterlockedIncrement(&dword_1C01E10A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
  }
  if ( !dword_1C01E10B0 )
    goto LABEL_97;
  v39 = (char *)Src;
  Size_4 = (unsigned int)dword_1C01E10B0;
  do
  {
    v40 = *((_DWORD *)v39 + 4);
    v41 = v39;
    v42 = v40;
    v43 = v83;
    if ( v40 <= 8 )
    {
LABEL_49:
      if ( (!v42 || v43->u.Byte[0] >> (8 - v42) == (unsigned __int8)*v41 >> (8 - v42))
        && (!v37 || *((_DWORD *)v37 + 4) < v40) )
      {
        v37 = v39;
      }
    }
    else
    {
      while ( 1 )
      {
        v44 = v43->u.Byte[0];
        v43 = (IN6_ADDR *)((char *)v43 + 1);
        v45 = *v41++;
        if ( v44 != v45 )
          break;
        v42 -= 8;
        if ( v42 <= 8 )
          goto LABEL_49;
      }
    }
    v39 += 28;
    --Size_4;
  }
  while ( Size_4 );
  v10 = v84;
  if ( !v37 )
LABEL_97:
    v37 = (char *)&NullPrefixPolicy;
  v46 = *(_QWORD *)(v37 + 20);
  _InterlockedDecrement(&dword_1C01E10A8);
  KeLowerIrql(NewIrqlb);
  v82 = HIDWORD(v46);
  v47 = v81;
  *(_DWORD *)(a1 + 20) = v46;
  v48 = 0LL;
  *(_BYTE *)(a1 + 24) = (*((__int64 (__fastcall **)(_DWORD *))v47 + 21))(v10);
  v49 = **(IN6_ADDR ***)(a5 + 16);
  v83 = v49;
  if ( Size != 16 )
  {
    v64 = *(_DWORD *)v49->u.Byte >> 8;
    v88 = *(_DWORD *)v49->u.Byte;
    v97 = in6addr_v4mappedprefix;
    v97.u.Byte[13] = v64;
    v97.u.Byte[12] = v88;
    v83 = &v97;
    v97.u.Word[7] = HIWORD(v88);
  }
  NewIrqlc = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E10A8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01E10A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v93);
    _InterlockedIncrement(&dword_1C01E10A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v93);
  }
  if ( !dword_1C01E10B0 )
    goto LABEL_98;
  v50 = (char *)Src;
  Size_4a = (unsigned int)dword_1C01E10B0;
  do
  {
    v51 = *((_DWORD *)v50 + 4);
    v52 = v50;
    v53 = v51;
    v54 = v83;
    if ( v51 <= 8 )
    {
LABEL_62:
      if ( (!v53 || v54->u.Byte[0] >> (8 - v53) == (unsigned __int8)*v52 >> (8 - v53))
        && (!v48 || *((_DWORD *)v48 + 4) < v51) )
      {
        v48 = v50;
      }
    }
    else
    {
      while ( 1 )
      {
        v55 = v54->u.Byte[0];
        v54 = (IN6_ADDR *)((char *)v54 + 1);
        v56 = *v52++;
        if ( v55 != v56 )
          break;
        v53 -= 8;
        if ( v53 <= 8 )
          goto LABEL_62;
      }
    }
    v50 += 28;
    --Size_4a;
  }
  while ( Size_4a );
  v10 = v84;
  if ( !v48 )
LABEL_98:
    v48 = (char *)&NullPrefixPolicy;
  v57 = *(_QWORD *)(v48 + 20);
  _InterlockedDecrement(&dword_1C01E10A8);
  v79 = HIDWORD(v57);
  KeLowerIrql(NewIrqlc);
  if ( v82 != v79 && v82 != -1 && v79 != -1 )
    *(_BYTE *)(a1 + 12) |= 8u;
  v58 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  v59 = *(_BYTE *)(a1 + 12) ^ (*(_BYTE *)(a1 + 12) ^ (2 * ((_BYTE)v58 != *(_BYTE *)(a1 + 24)))) & 2;
  *(_BYTE *)(a1 + 12) = v59;
  if ( *(_DWORD *)(a5 + 104) != 4 )
    *(_BYTE *)(a1 + 12) = v59 | 4;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v58) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 40LL) & 0x1400) == 0x1400 )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 384LL), v80);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
        *(_BYTE *)(a1 + 13) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 392LL));
      KeLowerIrql(v80[0]);
    }
    else
    {
      *(_BYTE *)(a1 + 13) |= 4u;
    }
  }
  if ( v81 == &Ipv4Global )
  {
    v65 = *(_BYTE *)v10;
    v94 = in6addr_v4mappedprefix;
    v94.u.Byte[12] = v65;
    *(USHORT *)((char *)&v94.u.Word[6] + 1) = *(_WORD *)((char *)v10 + 1);
    v94.u.Byte[15] = *((_BYTE *)v10 + 3);
    v66 = **(_DWORD ***)(a5 + 16);
    v95 = in6addr_v4mappedprefix;
    *(_DWORD *)&v95.u.Word[6] = *v66;
  }
  else
  {
    v60 = *(IN6_ADDR ***)(a5 + 16);
    v94 = *(IN6_ADDR *)v10;
    v95 = **v60;
  }
  v61 = (__int64 *)*((_QWORD *)a6 + 1);
  v85 = 0;
  result = *v61;
  if ( *(_BYTE *)(*(_QWORD *)(*v61 + 40) + 17626LL) || (result = RoReferenceEx(&dword_1C01E5060), !(_BYTE)result) )
  {
    *(_BYTE *)(a1 + 44) &= ~1u;
    *(_DWORD *)(a1 + 48) = -1;
  }
  else
  {
    *(_DWORD *)(a1 + 40) = 1;
    *(_DWORD *)(a1 + 48) = IppGetRttEstimate(v69, v68, &v94, &v85);
    RemoteContinent = GetRemoteContinent(&v95);
    v71 = GetRemoteContinent(&v94);
    if ( RemoteContinent )
    {
      if ( v71 )
        v15 = RemoteContinent == v71;
    }
    *(_BYTE *)(a1 + 44) = v15 | *(_BYTE *)(a1 + 44) & 0xFE;
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
