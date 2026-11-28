/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00182F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeMarkUnusedContext @ 0x1C0004DE0 (NtfsFreeMarkUnusedContext.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019ED0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C001A448 (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C001A62C (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C001A7D0 (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C0038038 (WPP_SF_qqq.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     WPP_SF_qDqx @ 0x1C0038660 (WPP_SF_qDqx.c)
 *     WPP_SF_qq @ 0x1C0038718 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0038760 (WPP_SF_qqD.c)
 *     WPP_SF_qqDxx @ 0x1C00387C0 (WPP_SF_qqDxx.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FC2DC (NtfsDeviceIoControlAsync3.c)
 */

_QWORD **__fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // r12d
  __int64 v3; // r13
  unsigned int v4; // r15d
  KIRQL v5; // al
  __int128 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rdi
  _QWORD **result; // rax
  __int128 *v11; // rax
  __int128 *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rcx
  _QWORD *v16; // rax
  PDEVICE_OBJECT v17; // rcx
  __int64 v18; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  int v20; // edx
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // r12d
  LONGLONG v25; // r8
  __int64 v26; // r14
  __int64 v27; // r10
  unsigned __int64 v28; // r9
  __int64 v29; // rbx
  _IRP *v30; // rbx
  _QWORD **v31; // rax
  unsigned int v32; // r14d
  __int64 SmallMarkUnusedContext; // rax
  _QWORD *v34; // rbx
  char *v35; // rbx
  char *i; // r14
  __int64 v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // [rsp+30h] [rbp-71h]
  char v44; // [rsp+58h] [rbp-49h]
  unsigned int v45; // [rsp+5Ch] [rbp-45h]
  unsigned int v46; // [rsp+60h] [rbp-41h]
  _QWORD *v47; // [rsp+68h] [rbp-39h] BYREF
  _QWORD **v48; // [rsp+70h] [rbp-31h]
  __int128 v49; // [rsp+78h] [rbp-29h] BYREF
  int v50; // [rsp+88h] [rbp-19h] BYREF
  PIRP Irp; // [rsp+90h] [rbp-11h] BYREF
  __int64 v52; // [rsp+98h] [rbp-9h]
  struct _KEVENT Event; // [rsp+A0h] [rbp-1h] BYREF
  __int128 *v54; // [rsp+B8h] [rbp+17h]
  __int128 v55; // [rsp+C0h] [rbp+1Fh] BYREF

  v1 = a1;
  v2 = 0;
  v46 = (unsigned int)(*(_DWORD *)(a1 + 464) + 0x40000000) >> *(_DWORD *)(a1 + 472);
  v3 = 0LL;
  v45 = 0;
  v4 = 0;
  v44 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, a1);
  }
  v48 = &v47;
  v47 = &v47;
  *((_QWORD *)&v49 + 1) = &v49;
  *(_QWORD *)&v49 = &v49;
  while ( 1 )
  {
LABEL_4:
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1760));
    v6 = (__int128 *)(v1 + 1768);
    if ( *(__int128 **)v6 == v6 )
    {
      *((_QWORD *)&v49 + 1) = &v49;
      *(_QWORD *)&v49 = &v49;
      if ( v47 == &v47 )
        *(_BYTE *)(v1 + 1816) = 0;
    }
    else
    {
      v49 = *v6;
      *(_QWORD *)(v49 + 8) = &v49;
      **((_QWORD **)&v49 + 1) = &v49;
      *(_QWORD *)(v1 + 1776) = v1 + 1768;
      *(_QWORD *)v6 = v6;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1760), v5);
    v9 = (_QWORD *)v49;
    if ( (__int128 *)v49 != &v49 )
    {
      while ( 1 )
      {
        v1 = v9[2];
        if ( v9[5] == *(_QWORD *)(v9[3] + 48LL) )
        {
          v11 = (__int128 *)v9[6];
          if ( v11 )
          {
            v12 = &v55;
            v55 = *v11;
          }
          else
          {
            v12 = 0LL;
          }
          v54 = v12;
          v52 = IoSetActivityIdThread(v12);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
            Template_pq(v13, &WORKITEM_START, v54, v9, 25);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 1544));
        if ( !*(_BYTE *)(v1 + 5569)
          && ((dword_1C0073F50 & 0x20000) != 0 || !*(_DWORD *)(v1 + 1524))
          && (*(_DWORD *)(v1 + 4) & 0x21) == 1
          && (*(_BYTE *)(v1 + 1553) || !*(_QWORD *)(v1 + 1592) || MEMORY[0xFFFFF78000000320] < *(_QWORD *)(v1 + 1592)) )
        {
          v14 = *(unsigned int *)(v1 + 1540);
          if ( v9[5] <= v14 && *(_DWORD *)(v9[4] + 24LL) <= *(_DWORD *)(v1 + 1536) )
          {
            v15 = *v9;
            v16 = (_QWORD *)v9[1];
            if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*v16 != v9 )
              __fastfail(3u);
            *v16 = v15;
            *(_QWORD *)(v15 + 8) = v16;
            v17 = WPP_GLOBAL_Control;
LABEL_27:
            if ( v17 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v17 + 11) & 0x100000) != 0
              && *((_BYTE *)v17 + 41) >= 4u )
            {
              WPP_SF_qq(*((_QWORD *)v17 + 3), 29LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v1, v9);
              v17 = WPP_GLOBAL_Control;
            }
            v18 = v9[4];
            if ( (*((_DWORD *)v17 + 11) & 0x100000) != 0 && *((_BYTE *)v17 + 41) >= 5u )
            {
              v35 = (char *)(v18 + *(unsigned int *)(v18 + 20));
              for ( i = &v35[*(unsigned int *)(v18 + 24)]; v35 < i; v35 += 16 )
              {
                if ( v17 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)v17 + 11) & 0x100000) != 0
                  && *((_BYTE *)v17 + 41) >= 5u )
                {
                  LODWORD(v43) = v2;
                  WPP_SF_qqDxx(*((_QWORD *)v17 + 3), v7, v8, v1, v9, v43, *(_QWORD *)v35, *((_QWORD *)v35 + 1));
                  v17 = WPP_GLOBAL_Control;
                  ++v2;
                }
              }
            }
            KeInitializeEvent(&Event, NotificationEvent, 0);
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            v21 = NtfsDeviceIoControlAsync3(
                    *(_QWORD *)(v1 + 208),
                    v20,
                    (unsigned int)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                    (unsigned int)&Event,
                    v18,
                    *(_DWORD *)(v18 + 24) + *(_DWORD *)(v18 + 20),
                    0,
                    3,
                    (__int64)&v50,
                    (__int64)&Irp);
            v24 = v21;
            if ( (_BYTE)NtfsStatusDebugFlags && v21 )
              NtfsStatusTraceAndDebugInternal(0LL, v21, 3737360LL);
            if ( v24 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), v22, v23, v1, v9, v24);
              }
              v4 = v45;
            }
            else
            {
              if ( v50 == 259 )
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              v25 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
              v26 = *(_QWORD *)(v1 + 816);
              v27 = v9[5] << *(_BYTE *)(v1 + 472);
              v28 = (unsigned __int64)*(unsigned int *)(v18 + 24) >> 4;
              v29 = 576LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              *(_QWORD *)(v29 + v26 + 520) += v25;
              *(_QWORD *)(v29 + v26 + 528) += v27;
              ++*(_QWORD *)(v29 + v26 + 512);
              if ( *(_QWORD *)(v1 + 8440) )
                NtfsTelemetryCollectTrimPerfData(v1, 0, v25, v28, v27);
              if ( *(__int64 *)(v29 + v26 + 528) < 0
                || *(__int64 *)(v29 + v26 + 520) < 0
                || *(__int64 *)(v29 + v26 + 512) < 0 )
              {
                *(_QWORD *)(v29 + v26 + 528) = 0LL;
                *(_QWORD *)(v29 + v26 + 520) = 0LL;
                *(_QWORD *)(v29 + v26 + 512) = 0LL;
              }
              v30 = Irp;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_qqq(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  31LL,
                  &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
                  v1,
                  v9,
                  Irp);
              }
              IoFreeIrp(v30);
              Irp = 0LL;
              v4 = v45;
            }
            goto LABEL_42;
          }
          SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
          v34 = (_QWORD *)SmallMarkUnusedContext;
          if ( SmallMarkUnusedContext )
          {
            NtfsTransferMaxDataSetRanges((unsigned int)v14, v9, SmallMarkUnusedContext);
            v17 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
            {
              WPP_SF_qqq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                27LL,
                &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
                v1,
                v34,
                v9);
              v17 = WPP_GLOBAL_Control;
            }
            v9 = v34;
            goto LABEL_27;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              28LL,
              &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
              v1,
              v9);
          }
        }
        v37 = *v9;
        v38 = (_QWORD *)v9[1];
        if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*v38 != v9 )
          __fastfail(3u);
        *v38 = v37;
        *(_QWORD *)(v37 + 8) = v38;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737456LL);
        v24 = -1073741823;
        if ( !*(_BYTE *)(v1 + 5569) )
        {
          v39 = *(_QWORD *)(v1 + 816);
          v40 = 576LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v40 + v39 + 568) += v9[5] << *(_BYTE *)(v1 + 472);
          ++*(_QWORD *)(v40 + v39 + 560);
        }
LABEL_42:
        v3 += v9[5];
        _InterlockedDecrement((volatile signed __int32 *)(v1 + 1544));
        if ( v9[3] )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              33LL,
              &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
              v1,
              v9);
          }
          v31 = v48;
          *v9 = &v47;
          v9[1] = v31;
          if ( *v31 != &v47 )
            __fastfail(3u);
          *v31 = v9;
          v48 = (_QWORD **)v9;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
            Template_pq(&v47, &WORKITEM_COMPLETE, v54, v9, 25);
          IoClearActivityIdThread(v52);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              34LL,
              &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
              v1,
              v9);
          }
          NtfsFreeMarkUnusedContext((PVOID *)v9);
          v9 = 0LL;
        }
        if ( v24 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          if ( v9 && (v41 = v9[3]) != 0 )
            v42 = *(_QWORD *)(v41 + 48);
          else
            v42 = -1LL;
          WPP_SF_qDqx(*((_QWORD *)WPP_GLOBAL_Control + 3), v42, v8, v1, v24, v9, v42);
        }
        v2 = 0;
        if ( !*(_DWORD *)(v1 + 1544) && _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1548), 0, 1) == 1 )
          KeSetEvent((PRKEVENT)(v1 + 1560), 0, 0);
        v45 = ++v4;
        if ( !v44 )
        {
LABEL_73:
          v32 = v46;
LABEL_74:
          LOBYTE(v7) = *(_BYTE *)(v1 + 1553)
                    || v4 >= 0x400
                    || v3 >= 2 * v32
                    || (v7 = (*(_QWORD *)(v1 + 288) - *(_QWORD *)(v1 + 6432) - *(_QWORD *)(v1 + 312)) % 2LL,
                        v3 > (*(_QWORD *)(v1 + 288) - *(_QWORD *)(v1 + 6432) - *(_QWORD *)(v1 + 312)) / 2LL)
                    || v9 && (*(_DWORD *)(v9[3] + 56LL) & 4) != 0;
          v44 = NtfsMarkUnusedContextPostTrimProcessing(&v47, v7);
          if ( v44 )
          {
            v4 = 0;
            v45 = 0;
            v3 = 0LL;
          }
          goto LABEL_62;
        }
        if ( v47 != &v47 )
        {
          if ( *(_BYTE *)(v1 + 1553) || v4 >= 0x200 )
            goto LABEL_73;
          v32 = v46;
          if ( v3 >= v46 )
            goto LABEL_74;
          v7 = (*(_QWORD *)(v1 + 288) - *(_QWORD *)(v1 + 6432) - *(_QWORD *)(v1 + 312)) % 4LL;
          if ( v3 > (*(_QWORD *)(v1 + 288) - *(_QWORD *)(v1 + 6432) - *(_QWORD *)(v1 + 312)) / 4LL
            || v9 && (*(_DWORD *)(v9[3] + 56LL) & 4) != 0 )
          {
            goto LABEL_74;
          }
        }
        *(_BYTE *)(v1 + 1553) = 0;
LABEL_62:
        v9 = (_QWORD *)v49;
        if ( (__int128 *)v49 == &v49 )
          goto LABEL_4;
      }
    }
    result = &v47;
    if ( v47 == &v47 )
      return result;
    LOBYTE(v7) = 1;
    v44 = NtfsMarkUnusedContextPostTrimProcessing(&v47, v7);
    v4 = 0;
    v45 = 0;
    v3 = 0LL;
  }
}
