/*
 * XREFs of IppFillSortingElement @ 0x1C00A4758
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C00A4448 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppFindWolContext @ 0x1C009202C (IppFindWolContext.c)
 *     CommonPrefixLength @ 0x1C00A4FDC (CommonPrefixLength.c)
 *     IppGetRouteKey @ 0x1C00A5044 (IppGetRouteKey.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00A50E8 (IppGetRouteKeyUnderLock.c)
 *     IppGetRttEstimate @ 0x1C00A521C (IppGetRttEstimate.c)
 *     GetRemoteContinent @ 0x1C00A5354 (GetRemoteContinent.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

int __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, _DWORD *a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v7; // rbx
  _DWORD *v10; // r13
  int v11; // eax
  __int64 v12; // r9
  _DWORD *v13; // r12
  __int64 v14; // r8
  bool v15; // si
  _BYTE *v16; // rax
  __int64 v17; // r13
  unsigned int LockArray_high; // eax
  __int64 v19; // rbx
  __int64 v20; // rbx
  int RouteKeyUnderLock; // ebx
  __int64 v22; // r8
  char v23; // dl
  char v24; // al
  bool v25; // zf
  char v26; // al
  __int64 v27; // r12
  char v28; // al
  char v29; // bl
  unsigned __int8 v30; // al
  char *v31; // rbx
  int v32; // ecx
  char *v33; // r9
  unsigned int v34; // r12d
  char *v35; // r10
  unsigned int v36; // edx
  IN6_ADDR *v37; // r11
  UCHAR v38; // cl
  char v39; // al
  __int64 v40; // rbx
  __int64 v41; // rax
  char *v42; // rbx
  IN6_ADDR *v43; // r12
  int v44; // ecx
  char *v45; // r9
  unsigned int v46; // r12d
  char *v47; // r10
  unsigned int v48; // edx
  IN6_ADDR *v49; // r11
  UCHAR v50; // cl
  char v51; // al
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rcx
  char v57; // al
  __int64 *WolContext; // rax
  UCHAR v59; // al
  _DWORD *v60; // rcx
  IN6_ADDR **v61; // rax
  __int64 *v62; // r10
  __int64 v63; // rax
  __int64 v64; // rdx
  int RemoteContinent; // ebx
  int v66; // eax
  KIRQL NewIrql; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqla; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqlb; // [rsp+20h] [rbp-E0h]
  unsigned int Size; // [rsp+24h] [rbp-DCh]
  IN6_ADDR *Size_4; // [rsp+28h] [rbp-D8h]
  IN6_ADDR *Size_4a; // [rsp+28h] [rbp-D8h]
  int v74; // [rsp+2Ch] [rbp-D4h]
  KIRQL v75[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v76; // [rsp+38h] [rbp-C8h]
  __int64 v77; // [rsp+40h] [rbp-C0h]
  _DWORD *v78; // [rsp+48h] [rbp-B8h]
  __int64 v79; // [rsp+50h] [rbp-B0h]
  int v80; // [rsp+58h] [rbp-A8h] BYREF
  int v81; // [rsp+5Ch] [rbp-A4h]
  int v82; // [rsp+60h] [rbp-A0h]
  _BYTE *v83; // [rsp+68h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+A0h] [rbp-60h] BYREF
  IN6_ADDR v87; // [rsp+B8h] [rbp-48h] BYREF
  IN6_ADDR v88; // [rsp+C8h] [rbp-38h] BYREF
  IN6_ADDR v89; // [rsp+D8h] [rbp-28h] BYREF
  IN6_ADDR v90; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v91[48]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v92[56]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v93[80]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v94[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v7 = a7;
  LODWORD(v79) = a3;
  v10 = a4;
  v78 = a4;
  memset(v92, 0, 0x30uLL);
  memset(v94, 0, 0x48uLL);
  v11 = *a6;
  v12 = *(_QWORD *)(**((_QWORD **)a6 + 1) + 40LL);
  v76 = v12;
  if ( v11 == 1634496585 )
  {
    v13 = (_DWORD *)**((_QWORD **)a6 + 2);
  }
  else if ( v11 == 1701736521 )
  {
    v13 = a6 + 52;
  }
  else
  {
    v13 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
  }
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL);
  *(_DWORD *)(a1 + 4) = v79;
  *(_DWORD *)a1 = a2;
  v15 = 0;
  *(_WORD *)(a1 + 12) = 0;
  Size = v14;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(*((_QWORD *)a6 + 1) + 408LL);
  *(_BYTE *)(a1 + 12) = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 20LL) == 131) << 7;
  if ( *a6 == 1701736521 )
  {
    if ( a7 )
    {
      memset(v91, 0, sizeof(v91));
      memset(v93, 0, 0x48uLL);
      v16 = v91;
      if ( *(int **)(**((_QWORD **)a6 + 1) + 40LL) != &Ipv4Global )
        v16 = v93;
      v83 = v16;
      v17 = **(_QWORD **)(a7 + 48) + 192LL;
      NewIrql = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v19 = LockArray_high & *(_DWORD *)(v17 + 8);
      LODWORD(v77) = LockArray_high;
      v20 = (v19 + 1) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v20 + v17));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v20 + v17));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v20 + v17));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      RouteKeyUnderLock = IppGetRouteKeyUnderLock(a7, v83);
      _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v77 & *(_DWORD *)(v17 + 8)) + 1LL) << 6) + v17));
      KeLowerIrql(NewIrql);
      if ( RouteKeyUnderLock < 0 )
      {
        *(_BYTE *)(a1 + 12) |= 1u;
      }
      else
      {
        v22 = *((_QWORD *)a6 + 1);
        v23 = v93[20];
        if ( *(int **)(*(_QWORD *)v22 + 40LL) == &Ipv4Global )
          v23 = v91[8];
        if ( !v23 && *(_DWORD *)(v22 + 412) == 1 )
        {
          v24 = *(_BYTE *)(v22 + 403);
          v7 = a7;
          v10 = v78;
          v14 = Size;
          v12 = v76;
          if ( v24 >= 0 )
            *(_BYTE *)(a1 + 13) |= 1u;
          goto LABEL_21;
        }
      }
      v7 = a7;
      v10 = v78;
      v14 = Size;
      v12 = v76;
    }
LABEL_21:
    if ( *((_BYTE *)a6 + 68)
      || *(_DWORD *)(*((_QWORD *)a6 + 2) + 88LL) != 1
      || (*(_BYTE *)(*((_QWORD *)a6 + 1) + 403LL) & 8) != 0 )
    {
      *(_BYTE *)(a1 + 12) |= 1u;
    }
  }
  if ( (int *)v12 == &Ipv4Global && *v10 != *v13 )
    *(_BYTE *)(a1 + 32) = CommonPrefixLength(v13, **(_QWORD **)(a5 + 16), v14);
  if ( !memcmp(v10, v13, Size) || (v25 = memcmp((const void *)(a5 + 172), v13, Size) == 0, v26 = 1, v25) )
    v26 = 0;
  v27 = v76;
  *(_BYTE *)(a1 + 13) ^= (*(_BYTE *)(a1 + 13) ^ (2 * v26)) & 2;
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a5 + 168);
  if ( v7 )
  {
    if ( (int *)v27 == &Ipv4Global )
    {
      IppGetRouteKey(v7, v92);
      v28 = v92[8];
    }
    else
    {
      IppGetRouteKey(v7, v94);
      v28 = v94[20];
    }
    *(_BYTE *)(a1 + 52) = v28;
  }
  else
  {
    *(_BYTE *)(a1 + 52) = 0;
  }
  *(_DWORD *)(a1 + 56) = v79;
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 26) = (*(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28) & 0xF;
  *(_BYTE *)(a1 + 24) = (*(__int64 (__fastcall **)(_DWORD *))(v27 + 168))(v10);
  *(_BYTE *)(a1 + 12) ^= (*(_BYTE *)(a1 + 12) ^ (32 * (*(_QWORD *)(a5 + 8) != *((_QWORD *)a6 + 1)))) & 0x20;
  v29 = *(_BYTE *)(a1 + 12) ^ (*(_BYTE *)(a1 + 12) ^ ((*(_BYTE *)(a5 + 60) == 69) << 6)) & 0x40;
  *(_BYTE *)(a1 + 12) = v29;
  v30 = CommonPrefixLength(v10, **(_QWORD **)(a5 + 16), Size);
  *(_BYTE *)(a1 + 25) = v30;
  if ( v30 == 8 * Size )
    *(_BYTE *)(a1 + 12) = v29 | 0x10;
  if ( (unsigned int)v30 > *(_DWORD *)(a5 + 156) )
    *(_BYTE *)(a1 + 25) = *(_BYTE *)(a5 + 156);
  if ( *(_BYTE *)(v76 + 17609) )
    *(_BYTE *)(a1 + 25) = 0;
  Size_4 = (IN6_ADDR *)v10;
  v31 = 0LL;
  if ( Size != 16 )
  {
    v32 = *v10 >> 8;
    v81 = *v10;
    v89 = in6addr_v4mappedprefix;
    v89.u.Byte[13] = v32;
    v89.u.Byte[12] = v81;
    Size_4 = &v89;
    v89.u.Word[7] = HIWORD(v81);
  }
  NewIrqla = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01CBF48);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01CBF48);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v85);
    _InterlockedIncrement(&dword_1C01CBF48);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
  }
  if ( !dword_1C01CBF50 )
    goto LABEL_59;
  v33 = (char *)Src;
  v77 = (unsigned int)dword_1C01CBF50;
  do
  {
    v34 = *((_DWORD *)v33 + 4);
    v35 = v33;
    v36 = v34;
    v37 = Size_4;
    if ( v34 <= 8 )
    {
LABEL_52:
      if ( (!v36 || v37->u.Byte[0] >> (8 - v36) == (unsigned __int8)*v35 >> (8 - v36))
        && (!v31 || *((_DWORD *)v31 + 4) < v34) )
      {
        v31 = v33;
      }
    }
    else
    {
      while ( 1 )
      {
        v38 = v37->u.Byte[0];
        v37 = (IN6_ADDR *)((char *)v37 + 1);
        v39 = *v35++;
        if ( v38 != v39 )
          break;
        v36 -= 8;
        if ( v36 <= 8 )
          goto LABEL_52;
      }
    }
    v33 += 28;
    --v77;
  }
  while ( v77 );
  v10 = v78;
  if ( !v31 )
LABEL_59:
    v31 = (char *)&NullPrefixPolicy;
  v40 = *(_QWORD *)(v31 + 20);
  _InterlockedDecrement(&dword_1C01CBF48);
  KeLowerIrql(NewIrqla);
  LODWORD(v77) = HIDWORD(v40);
  v41 = v76;
  *(_DWORD *)(a1 + 20) = v40;
  v42 = 0LL;
  *(_BYTE *)(a1 + 24) = (*(__int64 (__fastcall **)(_DWORD *))(v41 + 168))(v10);
  v43 = **(IN6_ADDR ***)(a5 + 16);
  Size_4a = v43;
  if ( Size != 16 )
  {
    v44 = *(_DWORD *)v43->u.Byte >> 8;
    v82 = *(_DWORD *)v43->u.Byte;
    v90 = in6addr_v4mappedprefix;
    v90.u.Byte[13] = v44;
    v90.u.Byte[12] = v82;
    Size_4a = &v90;
    v90.u.Word[7] = HIWORD(v82);
  }
  NewIrqlb = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01CBF48);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01CBF48);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v86);
    _InterlockedIncrement(&dword_1C01CBF48);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
  }
  if ( !dword_1C01CBF50 )
    goto LABEL_76;
  v45 = (char *)Src;
  v79 = (unsigned int)dword_1C01CBF50;
  do
  {
    v46 = *((_DWORD *)v45 + 4);
    v47 = v45;
    v48 = v46;
    v49 = Size_4a;
    if ( v46 <= 8 )
    {
LABEL_69:
      if ( (!v48 || v49->u.Byte[0] >> (8 - v48) == (unsigned __int8)*v47 >> (8 - v48))
        && (!v42 || *((_DWORD *)v42 + 4) < v46) )
      {
        v42 = v45;
      }
    }
    else
    {
      while ( 1 )
      {
        v50 = v49->u.Byte[0];
        v49 = (IN6_ADDR *)((char *)v49 + 1);
        v51 = *v47++;
        if ( v50 != v51 )
          break;
        v48 -= 8;
        if ( v48 <= 8 )
          goto LABEL_69;
      }
    }
    v45 += 28;
    --v79;
  }
  while ( v79 );
  v10 = v78;
  if ( !v42 )
LABEL_76:
    v42 = (char *)&NullPrefixPolicy;
  v52 = *(_QWORD *)(v42 + 20);
  _InterlockedDecrement(&dword_1C01CBF48);
  v74 = HIDWORD(v52);
  KeLowerIrql(NewIrqlb);
  if ( (_DWORD)v77 != -1 && v74 != -1 && (_DWORD)v77 != v74 )
    *(_BYTE *)(a1 + 12) |= 8u;
  v56 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  v57 = *(_BYTE *)(a1 + 12) ^ (*(_BYTE *)(a1 + 12) ^ (2 * ((_BYTE)v56 != *(_BYTE *)(a1 + 24)))) & 2;
  *(_BYTE *)(a1 + 12) = v57;
  if ( *(_DWORD *)(a5 + 104) != 4 )
    *(_BYTE *)(a1 + 12) = v57 | 4;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v56, v53, v54, v55) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 40LL) & 0x1400) == 0x1400 )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 384LL), v75);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*((_DWORD *)WolContext + 4) )
        *(_BYTE *)(a1 + 13) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 392LL));
      KeLowerIrql(v75[0]);
    }
    else
    {
      *(_BYTE *)(a1 + 13) |= 4u;
    }
  }
  if ( (int *)v76 == &Ipv4Global )
  {
    v59 = *(_BYTE *)v10;
    v87 = in6addr_v4mappedprefix;
    v87.u.Byte[12] = v59;
    *(USHORT *)((char *)&v87.u.Word[6] + 1) = *(_WORD *)((char *)v10 + 1);
    v87.u.Byte[15] = *((_BYTE *)v10 + 3);
    v60 = **(_DWORD ***)(a5 + 16);
    v88 = in6addr_v4mappedprefix;
    *(_DWORD *)&v88.u.Word[6] = *v60;
  }
  else
  {
    v61 = *(IN6_ADDR ***)(a5 + 16);
    v87 = *(IN6_ADDR *)v10;
    v88 = **v61;
  }
  v62 = (__int64 *)*((_QWORD *)a6 + 1);
  v80 = 0;
  v63 = *v62;
  if ( !*(_BYTE *)(*(_QWORD *)(*v62 + 40) + 17610LL) )
  {
    while ( 1 )
    {
      LODWORD(v63) = LocalityGlobalState;
      if ( (LocalityGlobalState & 1) != 0 )
        break;
      v64 = (unsigned int)(LocalityGlobalState + 2);
      if ( (_DWORD)v63 == _InterlockedCompareExchange(&LocalityGlobalState, v64, LocalityGlobalState) )
      {
        *(_DWORD *)(a1 + 40) = 1;
        *(_DWORD *)(a1 + 48) = IppGetRttEstimate(v62, v64, &v87, &v80);
        RemoteContinent = GetRemoteContinent(&v88);
        v66 = GetRemoteContinent(&v87);
        if ( RemoteContinent && v66 )
          v15 = RemoteContinent == v66;
        *(_BYTE *)(a1 + 44) ^= (v15 ^ *(_BYTE *)(a1 + 44)) & 1;
        LODWORD(v63) = _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) - 2;
        if ( (_DWORD)v63 == 1 )
          LODWORD(v63) = KeSetEvent(&Object, 0, 0);
        return v63;
      }
    }
  }
  *(_BYTE *)(a1 + 44) &= ~1u;
  *(_DWORD *)(a1 + 48) = -1;
  return v63;
}
