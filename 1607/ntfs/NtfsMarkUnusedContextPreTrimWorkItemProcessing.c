/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0019D70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeMarkUnusedContext @ 0x1C0017848 (NtfsFreeMarkUnusedContext.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C001A6CC (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0025F14 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0026DEC (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     WPP_SF_qDqx @ 0x1C0036888 (WPP_SF_qDqx.c)
 *     WPP_SF_qq @ 0x1C00368F4 (WPP_SF_qq.c)
 *     WPP_SF_qqDxx @ 0x1C003693C (WPP_SF_qqDxx.c)
 *     WPP_SF_qqq @ 0x1C00369BC (WPP_SF_qqq.c)
 *     WPP_SF_qxD @ 0x1C0036BC4 (WPP_SF_qxD.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FD0C4 (NtfsDeviceIoControlAsync3.c)
 */

PVOID ***__fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  PVOID ***v1; // rdi
  int v2; // r12d
  __int64 v3; // r13
  unsigned int v4; // r15d
  KIRQL v5; // al
  __int128 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  PVOID ****v9; // rsi
  PVOID ***result; // rax
  PVOID ***v11; // rcx
  PVOID ***v12; // rax
  __int128 *v13; // rcx
  __int64 v14; // r14
  PVOID ***v15; // rcx
  PVOID *****v16; // rax
  PDEVICE_OBJECT v17; // rcx
  __int64 v18; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  unsigned int v20; // eax
  int v21; // r12d
  LONGLONG v22; // r8
  PVOID **v23; // r14
  __int64 v24; // r10
  unsigned __int64 v25; // r9
  __int64 v26; // rbx
  _IRP *v27; // rbx
  PVOID ***v28; // rax
  unsigned int v29; // r14d
  __int64 SmallMarkUnusedContext; // rax
  PVOID ****v31; // rbx
  char v32; // dl
  char *v33; // rbx
  char *i; // r14
  PVOID ***v35; // rcx
  PVOID *****v36; // rax
  PVOID **v37; // rdx
  __int64 v38; // r8
  PVOID ***v39; // rax
  __int64 v40; // rdx
  __int64 v41; // [rsp+30h] [rbp-81h]
  PVOID v42; // [rsp+40h] [rbp-71h]
  char v43; // [rsp+68h] [rbp-49h]
  unsigned int v44; // [rsp+6Ch] [rbp-45h]
  unsigned int v45; // [rsp+70h] [rbp-41h]
  PVOID **v46; // [rsp+78h] [rbp-39h] BYREF
  PVOID ***v47; // [rsp+80h] [rbp-31h]
  __int128 v48; // [rsp+88h] [rbp-29h] BYREF
  __int64 v49; // [rsp+98h] [rbp-19h] BYREF
  PIRP Irp; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-9h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-1h] BYREF
  __int128 *v53; // [rsp+C8h] [rbp+17h]
  __int128 v54; // [rsp+D0h] [rbp+1Fh] BYREF

  v1 = (PVOID ***)a1;
  v2 = 0;
  v45 = (unsigned int)(*(_DWORD *)(a1 + 472) + 0x40000000) >> *(_DWORD *)(a1 + 480);
  v3 = 0LL;
  v44 = 0;
  v4 = 0;
  v43 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, a1);
  }
  v47 = &v46;
  v46 = (PVOID **)&v46;
  *((_QWORD *)&v48 + 1) = &v48;
  *(_QWORD *)&v48 = &v48;
  while ( 1 )
  {
LABEL_4:
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1 + 221);
    v6 = (__int128 *)(v1 + 222);
    if ( *(__int128 **)v6 == v6 )
    {
      *((_QWORD *)&v48 + 1) = &v48;
      *(_QWORD *)&v48 = &v48;
      if ( v46 == (PVOID **)&v46 )
        *((_BYTE *)v1 + 1824) = 0;
    }
    else
    {
      v48 = *v6;
      *(_QWORD *)(v48 + 8) = &v48;
      **((_QWORD **)&v48 + 1) = &v48;
      v1[223] = (PVOID **)(v1 + 222);
      *(_QWORD *)v6 = v6;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v1 + 221, v5);
    v9 = (PVOID ****)v48;
    if ( (__int128 *)v48 != &v48 )
    {
      while ( 1 )
      {
        v1 = v9[2];
        v11 = (PVOID ***)v9[3][6];
        if ( v9[5] == v11 )
        {
          v12 = v9[6];
          if ( v12 )
          {
            v13 = &v54;
            v54 = *(_OWORD *)v12;
          }
          else
          {
            v13 = 0LL;
          }
          v53 = v13;
          v51 = IoSetActivityIdThread(v13);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
            Template_pq(v11, &WORKITEM_START, v53);
        }
        _InterlockedIncrement((volatile signed __int32 *)v1 + 388);
        if ( !*((_BYTE *)v1 + 5577)
          && ((dword_1C0078E70 & 0x20000) != 0 || !*((_DWORD *)v1 + 383))
          && (*((_DWORD *)v1 + 1) & 0x21) == 1
          && (*((_BYTE *)v1 + 1561) || !v1[200] || MEMORY[0xFFFFF78000000320] < (__int64)v1[200]) )
        {
          v14 = *((unsigned int *)v1 + 387);
          if ( (__int64)v9[5] <= v14 )
          {
            v11 = v9[4];
            if ( *((_DWORD *)v11 + 6) <= *((_DWORD *)v1 + 386) )
            {
              v15 = *v9;
              v16 = (PVOID *****)v9[1];
              if ( (*v9)[1] != (PVOID **)v9 || *v16 != v9 )
                __fastfail(3u);
              *v16 = (PVOID ****)v15;
              v15[1] = (PVOID **)v16;
              v17 = WPP_GLOBAL_Control;
LABEL_27:
              if ( v17 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)v17 + 11) & 0x100000) != 0
                && *((_BYTE *)v17 + 41) >= 4u )
              {
                WPP_SF_qq(*((_QWORD *)v17 + 3), 29LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v1, v9);
                v17 = WPP_GLOBAL_Control;
              }
              v18 = (__int64)v9[4];
              if ( (*((_DWORD *)v17 + 11) & 0x100000) != 0 && *((_BYTE *)v17 + 41) >= 5u )
              {
                v33 = (char *)(v18 + *(unsigned int *)(v18 + 20));
                for ( i = &v33[*(unsigned int *)(v18 + 24)]; v33 < i; v33 += 16 )
                {
                  if ( v17 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)v17 + 11) & 0x100000) != 0
                    && *((_BYTE *)v17 + 41) >= 5u )
                  {
                    LODWORD(v41) = v2;
                    WPP_SF_qqDxx(*((_QWORD *)v17 + 3), v7, v8, v1, v9, v41, *(_QWORD *)v33, *((_QWORD *)v33 + 1));
                    v17 = WPP_GLOBAL_Control;
                    ++v2;
                  }
                }
              }
              KeInitializeEvent(&Event, NotificationEvent, 0);
              PerformanceCounter = KeQueryPerformanceCounter(0LL);
              LODWORD(v42) = 0;
              v20 = NtfsDeviceIoControlAsync3(
                      (int)v1[27],
                      (int)v1,
                      (__int64)&Event,
                      v18,
                      *(_DWORD *)(v18 + 24) + *(_DWORD *)(v18 + 20),
                      v42,
                      3,
                      (__int64)&v49,
                      (__int64)&Irp);
              v21 = v20;
              if ( NtfsStatusDebugFlags && v20 )
                NtfsStatusTraceAndDebugInternal(0LL, v20, 3737357LL);
              if ( v21 < 0 )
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
                    v9);
                }
                v4 = v44;
              }
              else
              {
                if ( (_DWORD)v49 == 259 )
                  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                v22 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
                v23 = v1[103];
                v24 = (_QWORD)v9[5] << *((_BYTE *)v1 + 480);
                v25 = (unsigned __int64)*(unsigned int *)(v18 + 24) >> 4;
                v26 = 72LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
                v23[v26 + 65] = (PVOID *)((char *)v23[v26 + 65] + v22);
                v23[v26 + 66] = (PVOID *)((char *)v23[v26 + 66] + v24);
                v23[v26 + 64] = (PVOID *)((char *)v23[v26 + 64] + 1);
                if ( v1[1056] )
                  NtfsTelemetryCollectTrimPerfData((_DWORD)v1, 0, v22, v25, v24);
                if ( (__int64)v23[v26 + 66] < 0 || (__int64)v23[v26 + 65] < 0 || (__int64)v23[v26 + 64] < 0 )
                {
                  v23[v26 + 66] = 0LL;
                  v23[v26 + 65] = 0LL;
                  v23[v26 + 64] = 0LL;
                }
                v27 = Irp;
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
                IoFreeIrp(v27);
                Irp = 0LL;
                v4 = v44;
              }
              goto LABEL_42;
            }
          }
          SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext(v11, v7);
          v31 = (PVOID ****)SmallMarkUnusedContext;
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
                v31,
                v9);
              v17 = WPP_GLOBAL_Control;
            }
            v9 = v31;
            goto LABEL_27;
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
        v36 = (PVOID *****)v9[1];
        if ( (*v9)[1] != (PVOID **)v9 || *v36 != v9 )
          __fastfail(3u);
        *v36 = (PVOID ****)v35;
        v35[1] = (PVOID **)v36;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737453LL);
        v21 = -1073741823;
        if ( !*((_BYTE *)v1 + 5577) )
        {
          v37 = v1[103];
          v38 = 72LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v37[v38 + 71] = (PVOID *)((char *)v37[v38 + 71] + ((_QWORD)v9[5] << *((_BYTE *)v1 + 480)));
          v37[v38 + 70] = (PVOID *)((char *)v37[v38 + 70] + 1);
        }
LABEL_42:
        v3 += (__int64)v9[5];
        _InterlockedDecrement((volatile signed __int32 *)v1 + 388);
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
          v28 = v47;
          if ( *v47 != (PVOID **)&v46 )
            __fastfail(3u);
          v9[1] = v47;
          *v9 = &v46;
          *v28 = (PVOID **)v9;
          v47 = (PVOID ***)v9;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
            Template_pq(&v46, &WORKITEM_COMPLETE, v53);
          IoClearActivityIdThread(v51);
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
          NtfsFreeMarkUnusedContext((PVOID *)v9);
          v9 = 0LL;
        }
        if ( v21 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          if ( v9 && (v39 = v9[3]) != 0LL )
            v40 = (__int64)v39[6];
          else
            v40 = -1LL;
          WPP_SF_qDqx(*((_QWORD *)WPP_GLOBAL_Control + 3), v40, v8, v1, v21, v9, v40);
        }
        v2 = 0;
        if ( !*((_DWORD *)v1 + 388) && _InterlockedCompareExchange((volatile signed __int32 *)v1 + 389, 0, 1) == 1 )
          KeSetEvent((PRKEVENT)(v1 + 196), 0, 0);
        v44 = ++v4;
        if ( !v43 )
        {
LABEL_73:
          v29 = v45;
LABEL_74:
          v32 = *((_BYTE *)v1 + 1561)
             || v4 >= 0x400
             || v3 >= 2 * v29
             || v3 > ((char *)v1[37] - (char *)v1[805] - (__int64)v1[40]) / 2
             || v9 && ((_DWORD)v9[3][7] & 4) != 0;
          v43 = NtfsMarkUnusedContextPostTrimProcessing((PVOID **)&v46, v32);
          if ( v43 )
          {
            v4 = 0;
            v44 = 0;
            v3 = 0LL;
          }
          goto LABEL_62;
        }
        if ( v46 != (PVOID **)&v46 )
        {
          if ( *((_BYTE *)v1 + 1561) || v4 >= 0x200 )
            goto LABEL_73;
          v29 = v45;
          if ( v3 >= v45 )
            goto LABEL_74;
          v7 = ((char *)v1[37] - (char *)v1[805] - (__int64)v1[40]) % 4;
          if ( v3 > ((char *)v1[37] - (char *)v1[805] - (__int64)v1[40]) / 4 || v9 && ((_DWORD)v9[3][7] & 4) != 0 )
            goto LABEL_74;
        }
        *((_BYTE *)v1 + 1561) = 0;
LABEL_62:
        v9 = (PVOID ****)v48;
        if ( (__int128 *)v48 == &v48 )
          goto LABEL_4;
      }
    }
    result = &v46;
    if ( v46 == (PVOID **)&v46 )
      return result;
    v43 = NtfsMarkUnusedContextPostTrimProcessing((PVOID **)&v46, 1);
    v4 = 0;
    v44 = 0;
    v3 = 0LL;
  }
}
