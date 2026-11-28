/*
 * XREFs of IppFillSortingElement @ 0x1C002C840
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002C410 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppFindWolContext @ 0x1C0004F74 (IppFindWolContext.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppGetRouteKeyUnderLock @ 0x1C002D134 (IppGetRouteKeyUnderLock.c)
 *     CommonPrefixLength @ 0x1C002D67C (CommonPrefixLength.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, void *a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v7; // r15
  __int64 v9; // rbx
  int v11; // eax
  int *v12; // rdx
  _DWORD *v13; // r12
  unsigned int v14; // r13d
  __int64 v15; // rax
  _BYTE *v16; // rsi
  __int64 v17; // r13
  KIRQL v18; // al
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  char v22; // al
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int128 v25; // xmm0
  __int128 *v26; // rax
  __int128 v27; // xmm0
  __int64 v28; // rax
  __int128 v29; // xmm0
  KIRQL v30; // cl
  __int64 v31; // r8
  char v32; // dl
  char v33; // cl
  __int64 v34; // rbx
  KIRQL v35; // r13
  unsigned int v36; // r12d
  __int64 v37; // rsi
  char v38; // al
  int *v39; // rsi
  IN6_ADDR *v40; // r14
  unsigned int v41; // r8d
  char v42; // dl
  UCHAR v43; // cl
  unsigned __int8 v44; // dl
  char v45; // r9
  unsigned __int8 v46; // r8
  bool v47; // zf
  char *v48; // rbx
  char v49; // al
  IN6_ADDR *v50; // rsi
  KIRQL v51; // r12
  char *v52; // r9
  __int64 v53; // r11
  unsigned int v54; // edx
  char *v55; // r10
  IN6_ADDR *v56; // r8
  UCHAR v57; // cl
  char v58; // al
  __int64 v59; // rbx
  int *v60; // rax
  void *v61; // rcx
  int v62; // r12d
  char *v63; // rbx
  IN6_ADDR *v64; // rsi
  KIRQL v65; // r13
  char *v66; // r9
  __int64 v67; // r11
  unsigned int v68; // edx
  char *v69; // r10
  IN6_ADDR *v70; // r8
  UCHAR v71; // cl
  char v72; // al
  __int64 v73; // rax
  char v74; // dl
  int v75; // ecx
  int *v76; // rax
  int v77; // ecx
  __int64 v78; // rax
  __int64 v79; // rcx
  KIRQL v80; // r13
  unsigned int LockArray_high; // r12d
  __int64 v82; // rsi
  int v83; // eax
  int v84; // ecx
  __int64 *WolContext; // rax
  char v86; // [rsp+40h] [rbp-C0h] BYREF
  char v87; // [rsp+41h] [rbp-BFh] BYREF
  KIRQL NewIrql; // [rsp+42h] [rbp-BEh]
  KIRQL v89; // [rsp+43h] [rbp-BDh] BYREF
  unsigned int v90; // [rsp+44h] [rbp-BCh]
  int *v91; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v92; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v93; // [rsp+58h] [rbp-A8h]
  __int64 v94; // [rsp+60h] [rbp-A0h]
  __int64 v95; // [rsp+68h] [rbp-98h]
  void *Buf1; // [rsp+70h] [rbp-90h]
  __int64 v97; // [rsp+78h] [rbp-88h]
  int *v98; // [rsp+80h] [rbp-80h] BYREF
  int *v99; // [rsp+88h] [rbp-78h] BYREF
  __int64 v100; // [rsp+90h] [rbp-70h]
  int v101; // [rsp+98h] [rbp-68h]
  int v102; // [rsp+9Ch] [rbp-64h]
  __int64 v103; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v104; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v107; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v108; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v109; // [rsp+110h] [rbp+10h] BYREF
  IN6_ADDR v110; // [rsp+128h] [rbp+28h] BYREF
  IN6_ADDR v111; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v112[48]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v113[56]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v114[80]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v115[80]; // [rsp+200h] [rbp+100h] BYREF

  v7 = a5;
  v9 = (__int64)a6;
  LODWORD(v93) = a3;
  Buf1 = a4;
  v100 = a5;
  v95 = (__int64)a6;
  memset(v113, 0, 0x30uLL);
  memset(v115, 0, 0x48uLL);
  v11 = *a6;
  v12 = *(int **)(**((_QWORD **)a6 + 1) + 40LL);
  v91 = v12;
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
  v14 = *(unsigned __int16 *)(*((_QWORD *)v12 + 2) + 6LL);
  *(_DWORD *)(a1 + 4) = v93;
  *(_WORD *)(a1 + 8) = 0;
  *(_DWORD *)a1 = a2;
  v15 = *((_QWORD *)a6 + 1);
  v90 = v14;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(v15 + 408);
  *(_BYTE *)(a1 + 8) = *(_BYTE *)(a1 + 8) & 0x7F | (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 20LL) != 131
                                                  ? 0
                                                  : 0x80);
  if ( *a6 != 1701736521 )
    goto LABEL_26;
  if ( a7 )
  {
    memset(&v112[4], 0, 0x2CuLL);
    memset(&v114[4], 0, 0x44uLL);
    v16 = v114;
    if ( *(int **)(**((_QWORD **)a6 + 1) + 40LL) == &Ipv4Global )
      v16 = v112;
    v17 = **(_QWORD **)(a7 + 48) + 192LL;
    v18 = KfRaiseIrql(2u);
    LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
    NewIrql = v18;
    v20 = (unsigned int)v19 & *(_DWORD *)(v17 + 8);
    v104 = v19;
    v94 = (v20 + 1) << 6;
    _InterlockedIncrement((volatile signed __int32 *)(v94 + v17));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v94 + v17));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v94 + v17));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v21 = *(_QWORD **)(a7 + 48);
    v97 = *(_QWORD *)(*v21 + 40LL);
    v22 = *(_BYTE *)(a7 + 28);
    if ( v22 >= 0 )
    {
      LODWORD(v94) = -1073741275;
    }
    else
    {
      LODWORD(v94) = 0;
      if ( (v22 & 1) != 0 || (v23 = *(_QWORD *)(a7 + 144)) == 0 )
        v24 = v21[2];
      else
        v24 = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 16LL);
      PtGetKey(a7, &v103, &v92);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v97 + 192))(
        v103,
        v92,
        &v98,
        &v86,
        &v99,
        &v87);
      if ( (int *)v97 == &Ipv4Global )
      {
        v75 = *v98;
        v16[8] = v86;
        v76 = v99;
        *((_DWORD *)v16 + 1) = v75;
        *((_QWORD *)v16 + 4) = v24;
        v77 = *v76;
        v16[16] = v87;
        v78 = *(_QWORD *)(a7 + 48);
        *((_DWORD *)v16 + 3) = v77;
        v79 = *(_QWORD *)(v78 + 16);
        LODWORD(v78) = *(_DWORD *)(a7 + 160);
        *((_QWORD *)v16 + 3) = v79;
        *((_DWORD *)v16 + 10) = v78;
      }
      else
      {
        v25 = *(_OWORD *)v98;
        v16[20] = v86;
        v26 = (__int128 *)v99;
        *(_OWORD *)(v16 + 4) = v25;
        *((_QWORD *)v16 + 6) = v24;
        v27 = *v26;
        v16[38] = v87;
        v28 = *(_QWORD *)(a7 + 48);
        *(_OWORD *)(v16 + 22) = v27;
        v29 = *(_OWORD *)(a7 + 160);
        *((_QWORD *)v16 + 5) = *(_QWORD *)(v28 + 16);
        *(_OWORD *)(v16 + 56) = v29;
      }
      v9 = v95;
    }
    v30 = NewIrql;
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v104 & *(_DWORD *)(v17 + 8)) + 1LL) << 6) + v17));
    KeLowerIrql(v30);
    if ( (int)v94 < 0 )
    {
      *(_BYTE *)(a1 + 8) |= 1u;
    }
    else
    {
      v31 = *(_QWORD *)(v9 + 8);
      v32 = v114[20];
      if ( *(int **)(*(_QWORD *)v31 + 40LL) == &Ipv4Global )
        v32 = v112[8];
      if ( !v32 && *(_DWORD *)(v31 + 412) == 1 )
      {
        v14 = v90;
        v12 = v91;
        if ( *(char *)(v31 + 403) >= 0 )
          *(_BYTE *)(a1 + 9) |= 1u;
        goto LABEL_23;
      }
    }
    v14 = v90;
    v12 = v91;
  }
LABEL_23:
  if ( *(_BYTE *)(v9 + 68)
    || *(_DWORD *)(*(_QWORD *)(v9 + 16) + 88LL) != 1
    || (*(_BYTE *)(*(_QWORD *)(v9 + 8) + 403LL) & 8) != 0 )
  {
    *(_BYTE *)(a1 + 8) |= 1u;
  }
LABEL_26:
  if ( v12 == &Ipv4Global && *(_DWORD *)Buf1 != *v13 )
    *(_BYTE *)(a1 + 28) = CommonPrefixLength(v13, **(_QWORD **)(a5 + 16), v14);
  if ( !memcmp(Buf1, v13, v14) || !memcmp((const void *)(a5 + 172), v13, v14) )
    v33 = 0;
  else
    v33 = 2;
  *(_BYTE *)(a1 + 9) = v33 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 168);
  if ( a7 )
  {
    v34 = **(_QWORD **)(a7 + 48) + 192LL;
    if ( v91 == &Ipv4Global )
    {
      v80 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v82 = ((LockArray_high & *(_DWORD *)(v34 + 8)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v82 + v34));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v34) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v82 + v34));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34, &v106);
        _InterlockedIncrement((volatile signed __int32 *)(v82 + v34));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v106);
      }
      IppGetRouteKeyUnderLock(a7, v113);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v34 + 8)) + 1LL) << 6) + v34));
      KeLowerIrql(v80);
      v38 = v113[8];
    }
    else
    {
      v35 = KfRaiseIrql(2u);
      v36 = HIDWORD(KeGetPcr()[1].LockArray);
      v37 = ((v36 & *(_DWORD *)(v34 + 8)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v37 + v34));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v34) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v37 + v34));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34, &v107);
        _InterlockedIncrement((volatile signed __int32 *)(v37 + v34));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v107);
      }
      IppGetRouteKeyUnderLock(a7, v115);
      _InterlockedDecrement((volatile signed __int32 *)((((v36 & *(_DWORD *)(v34 + 8)) + 1LL) << 6) + v34));
      KeLowerIrql(v35);
      v38 = v115[20];
    }
    v9 = v95;
    v14 = v90;
    *(_BYTE *)(a1 + 36) = v38;
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  v39 = v91;
  v40 = (IN6_ADDR *)Buf1;
  *(_DWORD *)(a1 + 40) = v93;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  *(_BYTE *)(a1 + 20) = (*((__int64 (__fastcall **)(IN6_ADDR *))v39 + 21))(v40);
  v41 = 0;
  v42 = *(_BYTE *)(a1 + 8) & 0xDF | (*(_QWORD *)(v9 + 8) != *(_QWORD *)(a5 + 8) ? 0x20 : 0);
  *(_BYTE *)(a1 + 8) = v42;
  *(_BYTE *)(a1 + 8) = v42 & 0xBF | (*(_BYTE *)(a5 + 60) != 69 ? 0 : 0x40);
  if ( v14 )
  {
    while ( 1 )
    {
      v43 = v40->u.Byte[v41];
      v44 = *(_BYTE *)(v41 + **(_QWORD **)(a5 + 16));
      if ( v43 != v44 )
        break;
      if ( ++v41 == v14 )
        goto LABEL_107;
    }
    v45 = 0;
    if ( ((v43 ^ v44) & 0x80u) == 0 )
    {
      do
        ++v45;
      while ( (v43 & (1 << (7 - v45))) == (v44 & (1 << (7 - v45))) );
    }
    v46 = v45 + 8 * v41;
  }
  else
  {
LABEL_107:
    v46 = 8 * v41;
  }
  *(_BYTE *)(a1 + 21) = v46;
  if ( v46 == 8 * v14 )
    *(_BYTE *)(a1 + 8) |= 0x10u;
  if ( (unsigned int)v46 > *(_DWORD *)(a5 + 156) )
    *(_BYTE *)(a1 + 21) = *(_BYTE *)(a5 + 156);
  v47 = *((_BYTE *)v39 + 17625) == 0;
  v48 = 0LL;
  v49 = *(_BYTE *)(a1 + 21);
  v50 = v40;
  if ( !v47 )
    v49 = 0;
  *(_BYTE *)(a1 + 21) = v49;
  if ( v14 != 16 )
  {
    v50 = &v110;
    v101 = *(_DWORD *)v40->u.Byte;
    v110 = in6addr_v4mappedprefix;
    *(_DWORD *)&v110.u.Word[6] = v101;
  }
  v51 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01F3008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01F3008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v108);
    _InterlockedIncrement(&dword_1C01F3008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
  }
  if ( !dword_1C01F3010 )
    goto LABEL_108;
  v52 = (char *)Src;
  v53 = (unsigned int)dword_1C01F3010;
  do
  {
    v54 = *((_DWORD *)v52 + 4);
    v55 = v52;
    v56 = v50;
    while ( v54 > 8 )
    {
      v57 = v56->u.Byte[0];
      v56 = (IN6_ADDR *)((char *)v56 + 1);
      v58 = *v55++;
      if ( v57 != v58 )
        goto LABEL_60;
      v54 -= 8;
    }
    if ( (!v54 || v56->u.Byte[0] >> (8 - v54) == (unsigned __int8)*v55 >> (8 - v54))
      && (!v48 || *((_DWORD *)v48 + 4) < *((_DWORD *)v52 + 4)) )
    {
      v48 = v52;
    }
LABEL_60:
    v52 += 28;
    --v53;
  }
  while ( v53 );
  v7 = v100;
  if ( !v48 )
LABEL_108:
    v48 = (char *)&NullPrefixPolicy;
  v59 = *(_QWORD *)(v48 + 20);
  _InterlockedDecrement(&dword_1C01F3008);
  v93 = v59;
  KeLowerIrql(v51);
  v60 = v91;
  v61 = Buf1;
  v62 = HIDWORD(v93);
  *(_DWORD *)(a1 + 16) = v59;
  *(_BYTE *)(a1 + 20) = (*((__int64 (__fastcall **)(void *))v60 + 21))(v61);
  v63 = 0LL;
  v64 = **(IN6_ADDR ***)(v7 + 16);
  if ( v14 != 16 )
  {
    v83 = *(_DWORD *)v64->u.Byte;
    v84 = *(_DWORD *)v64->u.Byte >> 8;
    v64 = &v111;
    v102 = v83;
    v111 = in6addr_v4mappedprefix;
    v111.u.Byte[13] = v84;
    v111.u.Byte[12] = v83;
    v111.u.Byte[15] = HIBYTE(v83);
    v111.u.Byte[14] = BYTE2(v83);
  }
  v65 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01F3008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01F3008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v109);
    _InterlockedIncrement(&dword_1C01F3008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
  }
  if ( !dword_1C01F3010 )
    goto LABEL_109;
  v66 = (char *)Src;
  v67 = (unsigned int)dword_1C01F3010;
  do
  {
    v68 = *((_DWORD *)v66 + 4);
    v69 = v66;
    v70 = v64;
    while ( v68 > 8 )
    {
      v71 = v70->u.Byte[0];
      v70 = (IN6_ADDR *)((char *)v70 + 1);
      v72 = *v69++;
      if ( v71 != v72 )
        goto LABEL_74;
      v68 -= 8;
    }
    if ( (!v68 || v70->u.Byte[0] >> (8 - v68) == (unsigned __int8)*v69 >> (8 - v68))
      && (!v63 || *((_DWORD *)v63 + 4) < *((_DWORD *)v66 + 4)) )
    {
      v63 = v66;
    }
LABEL_74:
    v66 += 28;
    --v67;
  }
  while ( v67 );
  v7 = v100;
  if ( !v63 )
LABEL_109:
    v63 = (char *)&NullPrefixPolicy;
  v73 = *(_QWORD *)(v63 + 20);
  _InterlockedDecrement(&dword_1C01F3008);
  v93 = v73;
  KeLowerIrql(v65);
  if ( v62 != HIDWORD(v93) && v62 != -1 && HIDWORD(v93) != -1 )
    *(_BYTE *)(a1 + 8) |= 8u;
  v74 = *(_BYTE *)(a1 + 8) & 0xFD | (*(_BYTE *)(a1 + 20) != *(_DWORD *)(*(_QWORD *)(v7 + 16) + 8LL) >> 28 ? 2 : 0);
  *(_BYTE *)(a1 + 8) = v74;
  if ( *(_DWORD *)(v7 + 104) != 4 )
    *(_BYTE *)(a1 + 8) = v74 | 4;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v95 + 8) + 40LL) + 36LL) & 0x1400) == 0x1400 )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(v7 + 8) + 384LL), &v89);
      WolContext = IppFindWolContext(v7);
      if ( !WolContext || !*((_DWORD *)WolContext + 4) )
        *(_BYTE *)(a1 + 9) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 8) + 392LL));
      KeLowerIrql(v89);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
}
