/*
 * XREFs of IpGetAllGlobalParameters @ 0x1C00959D0
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryInterfaceProperty @ 0x1C0070F90 (IppQueryInterfaceProperty.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_DDs @ 0x1C015DF40 (WPP_SF_DDs.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rsi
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
  bool v23; // zf
  char v24; // al
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  int v32; // eax
  unsigned __int8 CurrentIrql; // si
  unsigned int v34; // eax
  int LockArray_high; // edi
  unsigned int v36; // r12d
  unsigned int v37; // r13d
  int v38; // r15d
  int v39; // edx
  int v40; // r8d
  __int64 v41; // r14
  __int64 v42; // rcx
  int v43; // eax
  ULONG ActiveProcessorCount; // eax
  volatile signed __int32 *v45; // rdi
  __int128 v46; // xmm1
  volatile signed __int32 **v47; // r14
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  KIRQL v50; // r12
  volatile signed __int32 *v51; // rax
  unsigned int v52; // r13d
  __int64 v53; // r14
  unsigned int v54; // r12d
  __int64 v55; // rax
  int v56; // r8d
  volatile signed __int32 *v57; // rax
  volatile signed __int32 *v58; // r12
  unsigned int v59; // ebx
  void *v60; // rcx
  size_t v61; // r8
  int v63; // edx
  KIRQL NewIrql; // [rsp+38h] [rbp-D0h]
  int v65; // [rsp+3Ch] [rbp-CCh]
  int v66; // [rsp+40h] [rbp-C8h]
  int v67; // [rsp+44h] [rbp-C4h]
  unsigned int v68; // [rsp+48h] [rbp-C0h]
  __int64 v70; // [rsp+50h] [rbp-B8h]
  __int64 v71; // [rsp+58h] [rbp-B0h]
  __int128 v72; // [rsp+60h] [rbp-A8h]
  __int64 v73; // [rsp+70h] [rbp-98h]
  int v74; // [rsp+78h] [rbp-90h] BYREF
  int v75[3]; // [rsp+7Ch] [rbp-8Ch] BYREF
  _QWORD Src[26]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v77; // [rsp+158h] [rbp+50h]
  __int128 v78; // [rsp+168h] [rbp+60h]
  __int128 v79; // [rsp+178h] [rbp+70h]
  __int128 v80; // [rsp+188h] [rbp+80h]
  _OWORD v81[9]; // [rsp+198h] [rbp+90h] BYREF
  __int64 Buf2; // [rsp+228h] [rbp+120h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+230h] [rbp+128h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+238h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+250h] [rbp+148h] BYREF
  _QWORD v86[8]; // [rsp+268h] [rbp+160h] BYREF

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
  v4 = *(_QWORD *)(a1 + 40);
  v5 = -1;
  if ( v4 )
  {
    memset((char *)v81 + 4, 0, 0x80uLL);
    LODWORD(v81[0]) = *(_DWORD *)(v2 + 17680);
    v6 = *(_DWORD *)(v2 + 17700);
    if ( v6 == -1 )
      v7 = -1;
    else
      v7 = v6 >> 1;
    DWORD1(v81[0]) = v7;
    v8 = *(_DWORD *)(v2 + 17684);
    if ( v8 == -1 )
      v9 = -1;
    else
      v9 = v8 >> 1;
    DWORD2(v81[0]) = v9;
    v10 = *(_DWORD *)(v2 + 17688) + *(_DWORD *)(v2 + 17704);
    if ( v10 == -1 )
      v11 = -1;
    else
      v11 = v10 >> 1;
    HIDWORD(v81[0]) = v11;
    LODWORD(v81[1]) = *(_DWORD *)(v2 + 17692);
    v12 = *(_DWORD *)(v2 + 17696);
    if ( v12 == -1 )
      v13 = -1;
    else
      v13 = v12 >> 1;
    DWORD1(v81[1]) = v13;
    DWORD2(v81[1]) = *(unsigned __int8 *)(v2 + 17576);
    HIDWORD(v81[1]) = *(_DWORD *)(v2 + 17580);
    DWORD1(v81[2]) = *(_DWORD *)(v2 + 20524);
    LODWORD(v81[2]) = *(_DWORD *)(v2 + 17584);
    WORD6(v81[7]) = *(_WORD *)(v2 + 17636);
    BYTE14(v81[7]) = *(_BYTE *)(v2 + 17638);
    HIDWORD(v81[3]) = *(unsigned __int8 *)(v2 + 17639);
    v14 = *(_DWORD *)(v2 + 17640);
    if ( v14 == -1 )
      v15 = -1;
    else
      v15 = v14 >> 1;
    LODWORD(v81[3]) = v15;
    v16 = *(_DWORD *)(v2 + 17644);
    if ( v16 == -1 )
      v17 = -1;
    else
      v17 = v16 >> 1;
    DWORD1(v81[3]) = v17;
    v18 = *(_DWORD *)(v2 + 17648);
    if ( v18 == -1 )
      v19 = -1;
    else
      v19 = v18 >> 1;
    v20 = *(_DWORD *)(v2 + 17604);
    DWORD2(v81[3]) = v19;
    LODWORD(v81[4]) = *(_DWORD *)(v2 + 17652);
    *((_QWORD *)&v81[5] + 1) = *(_QWORD *)(v2 + 17596);
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
          LODWORD(v81[6]) = 4;
      }
      else
      {
        LODWORD(v81[6]) = 3;
      }
    }
    else
    {
      LODWORD(v81[6]) = 2;
    }
    v23 = *(_DWORD *)(v2 + 17612) == 0;
    DWORD1(v81[6]) = *(_DWORD *)(v2 + 17608);
    v24 = *(_BYTE *)(v2 + 17616);
    BYTE8(v81[6]) = v23;
    BYTE9(v81[6]) = v24;
    *(_DWORD *)((char *)&v81[6] + 10) = *(_DWORD *)(v2 + 17617);
    HIWORD(v81[6]) = *(_WORD *)(v2 + 17621);
    LOWORD(v81[7]) = *(_WORD *)(v2 + 17623);
    DWORD2(v81[7]) = *(unsigned __int16 *)(v2 + 17588);
    HIBYTE(v81[7]) = *(_BYTE *)(v2 + 17626);
    LOBYTE(v81[8]) = *(_BYTE *)(v2 + 17628);
    v25 = v81[1];
    *(_OWORD *)v4 = v81[0];
    v26 = v81[2];
    *(_OWORD *)(v4 + 16) = v25;
    v27 = v81[3];
    *(_OWORD *)(v4 + 32) = v26;
    v28 = v81[4];
    *(_OWORD *)(v4 + 48) = v27;
    v29 = v81[5];
    *(_OWORD *)(v4 + 64) = v28;
    v30 = v81[6];
    *(_OWORD *)(v4 + 80) = v29;
    v31 = v81[7];
    v32 = v81[8];
    *(_OWORD *)(v4 + 96) = v30;
    *(_OWORD *)(v4 + 112) = v31;
    *(_DWORD *)(v4 + 128) = v32;
  }
  if ( *(_QWORD *)(v1 + 56) )
  {
    memset((char *)Src + 4, 0, 0xCCuLL);
    CurrentIrql = KeGetCurrentIrql();
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 17728);
    HIDWORD(Src[0]) = *(_DWORD *)(v2 + 496);
    LODWORD(Src[1]) = *(_DWORD *)(v2 + 17328);
    HIDWORD(Src[1]) = *(_DWORD *)(v2 + 17792);
    v34 = *(_DWORD *)(v2 + 17704);
    if ( v34 != -1 )
      v5 = v34 >> 1;
    LODWORD(Src[24]) = v5;
    if ( CurrentIrql == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
LABEL_29:
      v36 = HIDWORD(Src[22]);
      v37 = Src[22];
      v38 = Src[25];
      v39 = Src[21];
      v40 = Src[20];
      v41 = LockArray_high;
      while ( 1 )
      {
        v42 = *(_QWORD *)(v2 + 18208) + 192 * v41;
        Src[2] += *(_QWORD *)v42;
        Src[3] += *(_QWORD *)(v42 + 8);
        Src[4] += *(_QWORD *)(v42 + 16);
        Src[5] += *(_QWORD *)(v42 + 24);
        Src[6] += *(_QWORD *)(v42 + 32);
        Src[7] += *(_QWORD *)(v42 + 40);
        Src[8] += *(_QWORD *)(v42 + 48);
        Src[9] += *(_QWORD *)(v42 + 56);
        Src[10] += *(_QWORD *)(v42 + 64);
        v37 += *(_DWORD *)(v42 + 156);
        v36 += *(_DWORD *)(v42 + 160);
        Src[11] += *(_QWORD *)(v42 + 72);
        Src[12] += *(_QWORD *)(v42 + 80);
        Src[13] += *(_QWORD *)(v42 + 88);
        Src[14] += *(_QWORD *)(v42 + 96);
        Src[15] += *(_QWORD *)(v42 + 104);
        LODWORD(Src[16]) += *(_DWORD *)(v42 + 112);
        LODWORD(Src[17]) += *(_DWORD *)(v42 + 120);
        HIDWORD(Src[17]) += *(_DWORD *)(v42 + 124);
        LODWORD(Src[18]) += *(_DWORD *)(v42 + 128);
        HIDWORD(Src[18]) += *(_DWORD *)(v42 + 132);
        LODWORD(Src[19]) += *(_DWORD *)(v42 + 136);
        HIDWORD(Src[19]) += *(_DWORD *)(v42 + 140);
        v40 += *(_DWORD *)(v42 + 144) + *(_DWORD *)(v42 + 176);
        HIDWORD(Src[20]) += *(_DWORD *)(v42 + 148);
        v39 += *(_DWORD *)(v42 + 152) + *(_DWORD *)(v42 + 172);
        LODWORD(Src[20]) = v40;
        v43 = *(_DWORD *)(v42 + 164) + LODWORD(Src[23]);
        LODWORD(Src[21]) = v39;
        v38 += *(_DWORD *)(v42 + 188);
        LODWORD(Src[23]) = v43;
        HIDWORD(Src[23]) += *(_DWORD *)(v42 + 168);
        HIDWORD(Src[24]) += *(_DWORD *)(v42 + 184);
        if ( CurrentIrql )
          break;
        if ( v41 == -1 )
        {
          LockArray_high = 0;
          v41 = 0LL;
        }
        else
        {
          ++LockArray_high;
          ++v41;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v39 = Src[21];
          v40 = Src[20];
          if ( LockArray_high == ActiveProcessorCount )
            break;
        }
      }
      LODWORD(Src[25]) = v38;
      v1 = a1;
      HIDWORD(Src[21]) = v36 + v37;
      Src[22] = __PAIR64__(v36, v37);
      if ( !CurrentIrql )
      {
        FastMutex = (PFAST_MUTEX)(v2 + 20280);
        ExAcquireFastMutex((PFAST_MUTEX)(v2 + 20280));
        v45 = 0LL;
        v46 = *(_OWORD *)(v2 + 20352);
        v47 = (volatile signed __int32 **)(v2 + 17776);
        v77 = *(_OWORD *)(v2 + 20336);
        v48 = *(_OWORD *)(v2 + 20368);
        v78 = v46;
        v49 = *(_OWORD *)(v2 + 20384);
        v79 = v48;
        v80 = v49;
        v50 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 17768));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 17760)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v2 + 17768));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 17760), &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 17768));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v51 = *v47;
        if ( *v47 != (volatile signed __int32 *)v47 )
        {
          v45 = v51 - 38;
          _InterlockedIncrement(v51 - 2);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 17768));
        KeLowerIrql(v50);
        v52 = DWORD2(v80);
        v53 = *((_QWORD *)&v78 + 1);
        v67 = v80;
        if ( v45 )
        {
          v54 = DWORD1(v80);
          v65 = HIDWORD(v79);
          v66 = DWORD2(v79);
          v70 = v79;
          v73 = v78;
          v72 = v77;
          v68 = DWORD1(v80);
          do
          {
            Buf2 = *((_QWORD *)v45 + 2);
            memset(v86, 0, sizeof(v86));
            v55 = *(_QWORD *)v45;
            v74 = 64;
            v71 = *(_QWORD *)(v55 + 40);
            v56 = IppQueryInterfaceProperty(
                    (__int64)v45,
                    0,
                    7u,
                    -(*(_DWORD *)(v71 + 24) != 41) - 67042806,
                    (int *)v86,
                    &v74);
            if ( v56 >= 0 )
            {
              v53 += v86[3];
              *(_QWORD *)&v72 = v86[0] + v72;
              v73 += v86[2];
              *((_QWORD *)&v72 + 1) += v86[1];
              v70 += v86[4];
              v65 += HIDWORD(v86[5]);
              v66 += LODWORD(v86[5]);
              v52 += LODWORD(v86[7]);
              v67 += LODWORD(v86[6]);
              v68 = HIDWORD(v86[6]) + v54;
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
            {
              v63 = *((_DWORD *)WPP_GLOBAL_Control + 11);
              if ( (v63 & 4) != 0 )
                WPP_SF_DDs(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  v63,
                  v56,
                  *((_DWORD *)v45 + 2),
                  v56,
                  *(_QWORD *)(v71 + 8));
            }
            if ( *((int *)v45 + 36) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v45 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v45 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v45);
            v45 = 0LL;
            NewIrql = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)(v2 + 17768));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 17760)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v2 + 17768));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 17760), &v85);
              _InterlockedIncrement((volatile signed __int32 *)(v2 + 17768));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
            }
            v57 = (volatile signed __int32 *)(v2 + 17776);
            v58 = *(volatile signed __int32 **)(v2 + 17776);
            while ( v58 != v57 )
            {
              if ( memcmp((const void *)(v58 - 34), &Buf2, 8uLL) > 0 )
              {
                v45 = v58 - 38;
                _InterlockedIncrement(v58 - 2);
                break;
              }
              v58 = *(volatile signed __int32 **)v58;
              v57 = (volatile signed __int32 *)(v2 + 17776);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v2 + 17768));
            KeLowerIrql(NewIrql);
            v54 = v68;
          }
          while ( v45 );
          v59 = v68;
        }
        else
        {
          v59 = DWORD1(v80);
          v65 = HIDWORD(v79);
          v66 = DWORD2(v79);
          v70 = v79;
          v73 = v78;
          v72 = v77;
        }
        ExReleaseFastMutex(FastMutex);
        Src[6] += v53;
        Src[2] += v72;
        Src[5] += v73;
        Src[3] += *((_QWORD *)&v72 + 1);
        Src[9] += v70;
        LODWORD(Src[18]) += v65;
        LODWORD(Src[21]) += v59;
        LODWORD(Src[16]) += v66;
        LODWORD(Src[20]) += v67;
        Src[8] += v53 - v52 - v59;
        HIDWORD(Src[20]) += v52;
      }
      memmove(*(void **)(v1 + 56), Src, *(unsigned int *)(v1 + 64));
      goto LABEL_57;
    }
    if ( !CurrentIrql )
    {
      LockArray_high = 0;
      goto LABEL_29;
    }
    return 3221225485LL;
  }
LABEL_57:
  v60 = *(void **)(v1 + 72);
  if ( v60 )
  {
    v61 = *(unsigned int *)(v1 + 80);
    v75[0] = 60;
    memmove(v60, v75, v61);
  }
  return 0LL;
}
