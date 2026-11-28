/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0002C50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C0003B08 (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0005430 (NtfsFreeMarkUnusedContext.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0026230 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0026850 (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     WPP_SF_qDqx @ 0x1C003A244 (WPP_SF_qDqx.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C003A35C (WPP_SF_qxD.c)
 *     WPP_SF_qqDxx @ 0x1C003A3BC (WPP_SF_qqDxx.c)
 *     WPP_SF_qqq @ 0x1C003A440 (WPP_SF_qqq.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00A8958 (NtfsDeviceIoControlAsync3.c)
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
  int v20; // eax
  int v21; // r12d
  bool v22; // sf
  LONGLONG v23; // r8
  __int64 v24; // r14
  __int64 v25; // r10
  unsigned __int64 v26; // r9
  __int64 v27; // rbx
  _IRP *v28; // rbx
  _QWORD *v29; // rax
  unsigned int v30; // r14d
  __int64 SmallMarkUnusedContext; // rax
  _QWORD *v32; // rbx
  char *v33; // rbx
  char *i; // r14
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rdx
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-89h]
  __int64 v42; // [rsp+30h] [rbp-81h]
  PVOID v43; // [rsp+40h] [rbp-71h]
  char v44; // [rsp+68h] [rbp-49h]
  unsigned int v45; // [rsp+6Ch] [rbp-45h]
  unsigned int v46; // [rsp+70h] [rbp-41h]
  _QWORD *v47; // [rsp+78h] [rbp-39h] BYREF
  _QWORD **v48; // [rsp+80h] [rbp-31h]
  __int128 v49; // [rsp+88h] [rbp-29h] BYREF
  __int64 v50; // [rsp+98h] [rbp-19h] BYREF
  PIRP Irp; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-9h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-1h] BYREF
  __int128 *v54; // [rsp+C8h] [rbp+17h]
  __int128 v55; // [rsp+D0h] [rbp+1Fh] BYREF

  v1 = a1;
  v2 = 0;
  v46 = (unsigned int)(*(_DWORD *)(a1 + 472) + 0x40000000) >> *(_DWORD *)(a1 + 480);
  v3 = 0LL;
  v45 = 0;
  v4 = 0;
  v44 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, a1);
  }
  v48 = &v47;
  v47 = &v47;
  *((_QWORD *)&v49 + 1) = &v49;
  *(_QWORD *)&v49 = &v49;
  while ( 1 )
  {
LABEL_4:
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1816));
    v6 = (__int128 *)(v1 + 1824);
    if ( *(__int128 **)v6 == v6 )
    {
      *((_QWORD *)&v49 + 1) = &v49;
      *(_QWORD *)&v49 = &v49;
      if ( v47 == &v47 )
        *(_BYTE *)(v1 + 1872) = 0;
    }
    else
    {
      v49 = *v6;
      *(_QWORD *)(v49 + 8) = &v49;
      **((_QWORD **)&v49 + 1) = &v49;
      *(_QWORD *)(v1 + 1832) = v1 + 1824;
      *(_QWORD *)v6 = v6;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1816), v5);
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
          v52 = IoSetActivityIdThread();
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          {
            LODWORD(Timeout) = 24;
            Template_pq(v13, &WORKITEM_START, v54, v9, Timeout);
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 1600));
        if ( !*(_BYTE *)(v1 + 5625)
          && ((dword_1C007F1D0 & 0x20000) != 0 || !*(_DWORD *)(v1 + 1580))
          && (*(_DWORD *)(v1 + 4) & 0x21) == 1
          && (*(_BYTE *)(v1 + 1609) || !*(_QWORD *)(v1 + 1648) || MEMORY[0xFFFFF78000000320] < *(_QWORD *)(v1 + 1648)) )
        {
          v14 = *(unsigned int *)(v1 + 1596);
          if ( v9[5] <= v14 && *(_DWORD *)(v9[4] + 24LL) <= *(_DWORD *)(v1 + 1592) )
          {
            v15 = *v9;
            v16 = (_QWORD *)v9[1];
            if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*v16 != v9 )
              __fastfail(3u);
            *v16 = v15;
            *(_QWORD *)(v15 + 8) = v16;
            v17 = WPP_GLOBAL_Control;
            goto LABEL_26;
          }
          SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
          v32 = (_QWORD *)SmallMarkUnusedContext;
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
                &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
                v1,
                v32,
                v9);
              v17 = WPP_GLOBAL_Control;
            }
            v9 = v32;
LABEL_26:
            if ( v17 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v17 + 11) & 0x100000) != 0
              && *((_BYTE *)v17 + 41) >= 4u )
            {
              WPP_SF_qq(*((_QWORD *)v17 + 3), 29LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v1, v9);
              v17 = WPP_GLOBAL_Control;
            }
            v18 = v9[4];
            if ( (*((_DWORD *)v17 + 11) & 0x100000) != 0 && *((_BYTE *)v17 + 41) >= 5u )
            {
              v33 = (char *)(v18 + *(unsigned int *)(v18 + 20));
              for ( i = &v33[*(unsigned int *)(v18 + 24)]; v33 < i; v33 += 16 )
              {
                if ( v17 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)v17 + 11) & 0x100000) != 0
                  && *((_BYTE *)v17 + 41) >= 5u )
                {
                  LODWORD(v42) = v2;
                  WPP_SF_qqDxx(*((_QWORD *)v17 + 3), v7, v8, v1, v9, v42, *(_QWORD *)v33, *((_QWORD *)v33 + 1));
                  v17 = WPP_GLOBAL_Control;
                  ++v2;
                }
              }
            }
            KeInitializeEvent(&Event, NotificationEvent, 0);
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            LODWORD(v43) = 0;
            v20 = NtfsDeviceIoControlAsync3(
                    *(_QWORD *)(v1 + 216),
                    v1,
                    (__int64)&Event,
                    v18,
                    *(_DWORD *)(v18 + 24) + *(_DWORD *)(v18 + 20),
                    v43,
                    3,
                    (__int64)&v50,
                    (__int64)&Irp);
            v21 = v20;
            if ( NtfsStatusDebugFlags )
            {
              v22 = v20 < 0;
              if ( v20 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 3737357LL);
                goto LABEL_30;
              }
            }
            else
            {
LABEL_30:
              v22 = v21 < 0;
            }
            if ( v22 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_qxD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  32LL,
                  &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
                  v1,
                  v9,
                  v21);
              }
              v4 = v45;
            }
            else
            {
              if ( (_DWORD)v50 == 259 )
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              v23 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
              v24 = *(_QWORD *)(v1 + 872);
              v25 = v9[5] << *(_BYTE *)(v1 + 480);
              v26 = (unsigned __int64)*(unsigned int *)(v18 + 24) >> 4;
              v27 = 576LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              *(_QWORD *)(v27 + v24 + 520) += v23;
              *(_QWORD *)(v27 + v24 + 528) += v25;
              ++*(_QWORD *)(v27 + v24 + 512);
              if ( *(_QWORD *)(v1 + 8512) )
                NtfsTelemetryCollectTrimPerfData(v1, 0, v23, v26, v25);
              if ( *(__int64 *)(v27 + v24 + 528) < 0
                || *(__int64 *)(v27 + v24 + 520) < 0
                || *(__int64 *)(v27 + v24 + 512) < 0 )
              {
                *(_QWORD *)(v27 + v24 + 528) = 0LL;
                *(_QWORD *)(v27 + v24 + 520) = 0LL;
                *(_QWORD *)(v27 + v24 + 512) = 0LL;
              }
              v28 = Irp;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_qqq(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  31LL,
                  &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
                  v1,
                  v9,
                  Irp);
              }
              IoFreeIrp(v28);
              Irp = 0LL;
              v4 = v45;
            }
            goto LABEL_42;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              28LL,
              &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
              v1,
              v9);
          }
        }
        v35 = *v9;
        v36 = (_QWORD *)v9[1];
        if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*v36 != v9 )
          __fastfail(3u);
        *v36 = v35;
        *(_QWORD *)(v35 + 8) = v36;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737453LL);
        v21 = -1073741823;
        if ( !*(_BYTE *)(v1 + 5625) )
        {
          v37 = *(_QWORD *)(v1 + 872);
          v38 = 576LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v38 + v37 + 568) += v9[5] << *(_BYTE *)(v1 + 480);
          ++*(_QWORD *)(v38 + v37 + 560);
        }
LABEL_42:
        v3 += v9[5];
        _InterlockedDecrement((volatile signed __int32 *)(v1 + 1600));
        if ( v9[3] )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              33LL,
              &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
              v1,
              v9);
          }
          v29 = v48;
          if ( *v48 != &v47 )
            __fastfail(3u);
          v9[1] = v48;
          *v9 = &v47;
          *v29 = v9;
          v48 = (_QWORD **)v9;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          {
            LODWORD(Timeout) = 24;
            Template_pq(&v47, &WORKITEM_COMPLETE, v54, v9, Timeout);
          }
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
              &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
              v1,
              v9);
          }
          NtfsFreeMarkUnusedContext(v9);
          v9 = 0LL;
        }
        if ( v21 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          if ( v9 && (v39 = v9[3]) != 0 )
            v40 = *(_QWORD *)(v39 + 48);
          else
            v40 = -1LL;
          LODWORD(Timeout) = v21;
          WPP_SF_qDqx(*((_QWORD *)WPP_GLOBAL_Control + 3), v40, v8, v1, Timeout, v9, v40);
        }
        v2 = 0;
        if ( !*(_DWORD *)(v1 + 1600) && _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1604), 0, 1) == 1 )
          KeSetEvent((PRKEVENT)(v1 + 1616), 0, 0);
        v45 = ++v4;
        if ( !v44 )
        {
LABEL_67:
          v30 = v46;
LABEL_68:
          LOBYTE(v7) = *(_BYTE *)(v1 + 1609)
                    || v4 >= 0x400
                    || v3 >= 2 * v30
                    || (v7 = (*(_QWORD *)(v1 + 296) - *(_QWORD *)(v1 + 6488) - *(_QWORD *)(v1 + 320)) % 2LL,
                        v3 > (*(_QWORD *)(v1 + 296) - *(_QWORD *)(v1 + 6488) - *(_QWORD *)(v1 + 320)) / 2LL)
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
          if ( *(_BYTE *)(v1 + 1609) || v4 >= 0x200 )
            goto LABEL_67;
          v30 = v46;
          if ( v3 >= v46 )
            goto LABEL_68;
          v7 = (*(_QWORD *)(v1 + 296) - *(_QWORD *)(v1 + 6488) - *(_QWORD *)(v1 + 320)) % 4LL;
          if ( v3 > (*(_QWORD *)(v1 + 296) - *(_QWORD *)(v1 + 6488) - *(_QWORD *)(v1 + 320)) / 4LL
            || v9 && (*(_DWORD *)(v9[3] + 56LL) & 4) != 0 )
          {
            goto LABEL_68;
          }
        }
        *(_BYTE *)(v1 + 1609) = 0;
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
