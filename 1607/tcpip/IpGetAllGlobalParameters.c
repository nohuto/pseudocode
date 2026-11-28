/*
 * XREFs of IpGetAllGlobalParameters @ 0x1C008B560
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryInterfaceProperty @ 0x1C001F68C (IppQueryInterfaceProperty.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_DDs @ 0x1C015A3D0 (WPP_SF_DDs.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // rbx
  int v3; // eax
  _OWORD *v4; // rsi
  int v5; // edi
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  int v31; // esi
  unsigned int v32; // eax
  int v33; // r13d
  unsigned int v34; // r14d
  unsigned int v35; // r12d
  int v36; // r15d
  int v37; // edx
  int v38; // r8d
  __int64 v39; // rdi
  __int64 v40; // rcx
  int v41; // eax
  volatile signed __int32 *v42; // rdi
  __int128 v43; // xmm1
  volatile signed __int32 **v44; // r14
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  KIRQL v47; // r12
  volatile signed __int32 *v48; // rax
  unsigned int v49; // r13d
  __int64 v50; // r14
  unsigned int v51; // r12d
  __int64 v52; // rax
  int v53; // r8d
  volatile signed __int32 *v54; // rax
  volatile signed __int32 *v55; // r12
  unsigned int v56; // ebx
  size_t v57; // r8
  void *v58; // rcx
  void *v59; // rcx
  size_t v60; // r8
  int v62; // edx
  KIRQL NewIrql; // [rsp+38h] [rbp-D0h]
  int v64; // [rsp+3Ch] [rbp-CCh]
  int v65; // [rsp+40h] [rbp-C8h]
  int v66; // [rsp+44h] [rbp-C4h]
  unsigned int v67; // [rsp+48h] [rbp-C0h]
  __int64 v69; // [rsp+50h] [rbp-B8h]
  __int64 v70; // [rsp+58h] [rbp-B0h]
  __int128 v71; // [rsp+60h] [rbp-A8h]
  __int64 v72; // [rsp+70h] [rbp-98h]
  int v73; // [rsp+78h] [rbp-90h] BYREF
  int v74[3]; // [rsp+7Ch] [rbp-8Ch] BYREF
  _QWORD Src[26]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v76; // [rsp+158h] [rbp+50h]
  __int128 v77; // [rsp+168h] [rbp+60h]
  __int128 v78; // [rsp+178h] [rbp+70h]
  __int128 v79; // [rsp+188h] [rbp+80h]
  _BYTE v80[128]; // [rsp+198h] [rbp+90h] BYREF
  __int64 Buf2; // [rsp+218h] [rbp+110h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+220h] [rbp+118h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+228h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+240h] [rbp+138h] BYREF
  _QWORD v85[8]; // [rsp+258h] [rbp+150h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 < 0 )
    return 3221225485LL;
  if ( v3 > 1 )
  {
    if ( v3 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v4 = *(_OWORD **)(a1 + 40);
  v5 = -1;
  if ( v4 )
  {
    memset(&v80[4], 0, 0x7CuLL);
    *(_DWORD *)v80 = *(_DWORD *)(v2 + 17660);
    v6 = *(_DWORD *)(v2 + 17680);
    if ( v6 == -1 )
      v7 = -1;
    else
      v7 = v6 >> 1;
    *(_DWORD *)&v80[4] = v7;
    v8 = *(_DWORD *)(v2 + 17664);
    if ( v8 == -1 )
      v9 = -1;
    else
      v9 = v8 >> 1;
    *(_DWORD *)&v80[8] = v9;
    v10 = *(_DWORD *)(v2 + 17668) + *(_DWORD *)(v2 + 17684);
    if ( v10 == -1 )
      v11 = -1;
    else
      v11 = v10 >> 1;
    *(_DWORD *)&v80[12] = v11;
    *(_DWORD *)&v80[16] = *(_DWORD *)(v2 + 17672);
    v12 = *(_DWORD *)(v2 + 17676);
    if ( v12 == -1 )
      v13 = -1;
    else
      v13 = v12 >> 1;
    *(_DWORD *)&v80[20] = v13;
    *(_DWORD *)&v80[24] = *(unsigned __int8 *)(v2 + 17560);
    *(_DWORD *)&v80[28] = *(_DWORD *)(v2 + 17564);
    *(_DWORD *)&v80[36] = *(_DWORD *)(v2 + 20500);
    *(_DWORD *)&v80[32] = *(_DWORD *)(v2 + 17568);
    v14 = *(_DWORD *)(v2 + 17616);
    if ( v14 == -1 )
      v15 = -1;
    else
      v15 = v14 >> 1;
    *(_DWORD *)&v80[48] = v15;
    v16 = *(_DWORD *)(v2 + 17620);
    if ( v16 == -1 )
      v17 = -1;
    else
      v17 = v16 >> 1;
    *(_DWORD *)&v80[52] = v17;
    v18 = *(_DWORD *)(v2 + 17624);
    if ( v18 == -1 )
      v19 = -1;
    else
      v19 = v18 >> 1;
    v20 = *(_DWORD *)(v2 + 17588);
    *(_DWORD *)&v80[56] = v19;
    *(_DWORD *)&v80[60] = *(_DWORD *)(v2 + 17628);
    *(_DWORD *)&v80[64] = *(_DWORD *)(v2 + 17632);
    *(_DWORD *)&v80[88] = *(_DWORD *)(v2 + 17580);
    *(_DWORD *)&v80[92] = *(_DWORD *)(v2 + 17584);
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
          *(_DWORD *)&v80[96] = 4;
      }
      else
      {
        *(_DWORD *)&v80[96] = 3;
      }
    }
    else
    {
      *(_DWORD *)&v80[96] = 2;
    }
    v23 = *(_DWORD *)(v2 + 17592);
    v24 = *(_OWORD *)&v80[16];
    v80[104] = *(_DWORD *)(v2 + 17596) == 0;
    *(_DWORD *)&v80[100] = v23;
    *(_DWORD *)&v80[105] = *(_DWORD *)(v2 + 17600);
    *(_WORD *)&v80[109] = *(_WORD *)(v2 + 17604);
    v80[111] = *(_BYTE *)(v2 + 17606);
    *(_WORD *)&v80[112] = *(_WORD *)(v2 + 17607);
    *(_DWORD *)&v80[120] = *(unsigned __int16 *)(v2 + 17572);
    LOBYTE(v23) = *(_BYTE *)(v2 + 17610);
    *v4 = *(_OWORD *)v80;
    v80[127] = v23;
    v25 = *(_OWORD *)&v80[32];
    v4[1] = v24;
    v26 = *(_OWORD *)&v80[48];
    v4[2] = v25;
    v27 = *(_OWORD *)&v80[64];
    v4[3] = v26;
    v28 = *(_OWORD *)&v80[80];
    v4[4] = v27;
    v29 = *(_OWORD *)&v80[96];
    v4[5] = v28;
    v30 = *(_OWORD *)&v80[112];
    v4[6] = v29;
    v4[7] = v30;
  }
  if ( !*(_QWORD *)(v1 + 56) )
    goto LABEL_54;
  memset(Src, 0, sizeof(Src));
  v31 = -1;
  if ( KeGetCurrentIrql() )
    return 3221225485LL;
  LODWORD(Src[0]) = *(_DWORD *)(v2 + 17704);
  HIDWORD(Src[0]) = *(_DWORD *)(v2 + 480);
  LODWORD(Src[1]) = *(_DWORD *)(v2 + 17312);
  HIDWORD(Src[1]) = *(_DWORD *)(v2 + 17768);
  v32 = *(_DWORD *)(v2 + 17684);
  if ( v32 != -1 )
    v5 = v32 >> 1;
  v33 = Src[25];
  v34 = HIDWORD(Src[22]);
  v35 = Src[22];
  v36 = HIDWORD(Src[23]);
  v37 = Src[21];
  v38 = Src[20];
  LODWORD(Src[24]) = v5;
  v39 = -1LL;
  while ( v39 == -1 )
  {
    v31 = 0;
    v39 = 0LL;
LABEL_31:
    v40 = *(_QWORD *)(v2 + 18184) + 192 * v39;
    Src[2] += *(_QWORD *)v40;
    Src[3] += *(_QWORD *)(v40 + 8);
    Src[4] += *(_QWORD *)(v40 + 16);
    Src[5] += *(_QWORD *)(v40 + 24);
    Src[6] += *(_QWORD *)(v40 + 32);
    Src[7] += *(_QWORD *)(v40 + 40);
    Src[8] += *(_QWORD *)(v40 + 48);
    Src[9] += *(_QWORD *)(v40 + 56);
    Src[10] += *(_QWORD *)(v40 + 64);
    v35 += *(_DWORD *)(v40 + 156);
    v34 += *(_DWORD *)(v40 + 160);
    Src[11] += *(_QWORD *)(v40 + 72);
    Src[12] += *(_QWORD *)(v40 + 80);
    Src[13] += *(_QWORD *)(v40 + 88);
    Src[14] += *(_QWORD *)(v40 + 96);
    Src[15] += *(_QWORD *)(v40 + 104);
    LODWORD(Src[16]) += *(_DWORD *)(v40 + 112);
    LODWORD(Src[17]) += *(_DWORD *)(v40 + 120);
    HIDWORD(Src[17]) += *(_DWORD *)(v40 + 124);
    LODWORD(Src[18]) += *(_DWORD *)(v40 + 128);
    HIDWORD(Src[18]) += *(_DWORD *)(v40 + 132);
    LODWORD(Src[19]) += *(_DWORD *)(v40 + 136);
    HIDWORD(Src[19]) += *(_DWORD *)(v40 + 140);
    v38 += *(_DWORD *)(v40 + 144) + *(_DWORD *)(v40 + 176);
    HIDWORD(Src[20]) += *(_DWORD *)(v40 + 148);
    v37 += *(_DWORD *)(v40 + 152) + *(_DWORD *)(v40 + 172);
    LODWORD(Src[20]) = v38;
    v41 = *(_DWORD *)(v40 + 164) + LODWORD(Src[23]);
    LODWORD(Src[21]) = v37;
    v36 += *(_DWORD *)(v40 + 168);
    v33 += *(_DWORD *)(v40 + 188);
    LODWORD(Src[23]) = v41;
    HIDWORD(Src[24]) += *(_DWORD *)(v40 + 184);
  }
  ++v31;
  ++v39;
  if ( v31 != KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    v37 = Src[21];
    v38 = Src[20];
    goto LABEL_31;
  }
  HIDWORD(Src[21]) = v34 + v35;
  Src[22] = __PAIR64__(v34, v35);
  LODWORD(Src[25]) = v33;
  HIDWORD(Src[23]) = v36;
  FastMutex = (PFAST_MUTEX)(v2 + 20256);
  ExAcquireFastMutex((PFAST_MUTEX)(v2 + 20256));
  v42 = 0LL;
  v43 = *(_OWORD *)(v2 + 20328);
  v44 = (volatile signed __int32 **)(v2 + 17752);
  v76 = *(_OWORD *)(v2 + 20312);
  v45 = *(_OWORD *)(v2 + 20344);
  v77 = v43;
  v46 = *(_OWORD *)(v2 + 20360);
  v78 = v45;
  v79 = v46;
  v47 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 17744));
  v1 = a1;
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v48 = *v44;
  if ( *v44 != (volatile signed __int32 *)v44 )
  {
    v42 = v48 - 38;
    _InterlockedIncrement(v48 - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 17744));
  KeLowerIrql(v47);
  v49 = DWORD2(v79);
  v50 = *((_QWORD *)&v77 + 1);
  v66 = v79;
  if ( v42 )
  {
    v51 = DWORD1(v79);
    v64 = HIDWORD(v78);
    v65 = DWORD2(v78);
    v69 = v78;
    v72 = v77;
    v71 = v76;
    v67 = DWORD1(v79);
    do
    {
      Buf2 = *((_QWORD *)v42 + 2);
      memset(v85, 0, sizeof(v85));
      v52 = *(_QWORD *)v42;
      v73 = 64;
      v70 = *(_QWORD *)(v52 + 40);
      v53 = IppQueryInterfaceProperty((__int64)v42, 0, 7u, -(*(_DWORD *)(v70 + 24) != 41) - 67042806, (int *)v85, &v73);
      if ( v53 >= 0 )
      {
        v50 += v85[3];
        *(_QWORD *)&v71 = v85[0] + v71;
        v72 += v85[2];
        *((_QWORD *)&v71 + 1) += v85[1];
        v69 += v85[4];
        v64 += HIDWORD(v85[5]);
        v65 += LODWORD(v85[5]);
        v49 += LODWORD(v85[7]);
        v66 += LODWORD(v85[6]);
        v67 = HIDWORD(v85[6]) + v51;
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
      {
        v62 = *((_DWORD *)WPP_GLOBAL_Control + 11);
        if ( (v62 & 4) != 0 )
          WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 3), v62, v53, *((_DWORD *)v42 + 2), v53, *(_QWORD *)(v70 + 8));
      }
      if ( *((int *)v42 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v42 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v42 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v42);
      v42 = 0LL;
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 17744));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 17736)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 17744));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 17736), &v84);
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 17744));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
      }
      v54 = (volatile signed __int32 *)(v2 + 17752);
      v55 = *(volatile signed __int32 **)(v2 + 17752);
      while ( v55 != v54 )
      {
        if ( memcmp((const void *)(v55 - 34), &Buf2, 8uLL) > 0 )
        {
          v42 = v55 - 38;
          _InterlockedIncrement(v55 - 2);
          break;
        }
        v55 = *(volatile signed __int32 **)v55;
        v54 = (volatile signed __int32 *)(v2 + 17752);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 17744));
      KeLowerIrql(NewIrql);
      v51 = v67;
    }
    while ( v42 );
    v56 = v67;
  }
  else
  {
    v56 = DWORD1(v79);
    v64 = HIDWORD(v78);
    v65 = DWORD2(v78);
    v69 = v78;
    v72 = v77;
    v71 = v76;
  }
  ExReleaseFastMutex(FastMutex);
  Src[6] += v50;
  Src[2] += v71;
  Src[5] += v72;
  Src[3] += *((_QWORD *)&v71 + 1);
  Src[9] += v69;
  LODWORD(Src[18]) += v64;
  LODWORD(Src[21]) += v56;
  HIDWORD(Src[20]) += v49;
  v57 = *(unsigned int *)(v1 + 64);
  v58 = *(void **)(v1 + 56);
  LODWORD(Src[16]) += v65;
  LODWORD(Src[20]) += v66;
  Src[8] += v50 - v49 - v56;
  memmove(v58, Src, v57);
LABEL_54:
  v59 = *(void **)(v1 + 72);
  if ( v59 )
  {
    v60 = *(unsigned int *)(v1 + 80);
    v74[0] = 60;
    memmove(v59, v74, v60);
  }
  return 0LL;
}
