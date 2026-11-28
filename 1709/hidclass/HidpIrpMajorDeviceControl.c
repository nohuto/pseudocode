/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C0002090
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00010DC (_TlgCreateSz.c)
 *     WPP_RECORDER_SF_qdqqcLd @ 0x1C0002A10 (WPP_RECORDER_SF_qdqqcLd.c)
 *     WPP_RECORDER_SF_qdqqcL @ 0x1C0002B30 (WPP_RECORDER_SF_qdqqcL.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002D80 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002F30 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0005200 (WPP_RECORDER_SF_qqcd.c)
 *     HidpGetSetReport @ 0x1C00059C0 (HidpGetSetReport.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C0006C60 (WPP_RECORDER_SF_qdqd.c)
 *     GetHidclassCollection @ 0x1C0007300 (GetHidclassCollection.c)
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0008BC0 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C001014C (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0010238 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_qdqc @ 0x1C00104C8 (WPP_RECORDER_SF_qdqc.c)
 *     WPP_RECORDER_SF_qdqqcLdl @ 0x1C0010884 (WPP_RECORDER_SF_qdqqcLdl.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012038 (WPP_RECORDER_SF_qdqL.c)
 *     HidpDbgBreak @ 0x1C001287C (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C00129BC (HidpFlushReportQueue.c)
 *     HidpGetDeviceString @ 0x1C0012A1C (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C0012B58 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0012C38 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C0012D00 (HidpGetPhysicalDescriptor.c)
 *     HidpWriteReport @ 0x1C00131D8 (HidpWriteReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C00138EC (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C00139B8 (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C00159FC (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C0015AC8 (StopPollingLoop.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0017320 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C0017F48 (QueuePowerEventIrp.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0019BF0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  ULONG_PTR v4; // rsi
  _DWORD *v6; // r14
  unsigned int v7; // r15d
  __int64 v8; // r13
  __int64 v9; // rdi
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // r12
  __int64 v14; // rcx
  KIRQL v15; // dl
  NTSTATUS SetReport; // r14d
  int v17; // ecx
  ULONGLONG v18; // rdx
  unsigned int v19; // r8d
  _DWORD *v20; // r9
  bool v21; // zf
  void *v22; // r9
  unsigned int v23; // r12d
  unsigned int v24; // r11d
  __int64 v25; // rbx
  __int64 v26; // r10
  unsigned int v27; // eax
  unsigned int v28; // r9d
  unsigned int v29; // r12d
  _DWORD *v30; // r11
  unsigned int v31; // r10d
  __int64 v32; // rbx
  __int64 v33; // r9
  unsigned int v34; // edx
  unsigned int v35; // eax
  bool v36; // r12
  char v37; // r12
  KIRQL v38; // al
  unsigned int v40; // r10d
  char *v41; // r14
  __int64 v42; // rbx
  __int64 v43; // rcx
  PVOID v44; // rax
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 (__fastcall *v48)(); // rdx
  unsigned __int8 *v49; // rax
  __int64 v50; // r12
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rcx
  signed __int64 v54; // rax
  int *v55; // rax
  int v56; // ebx
  KIRQL v57; // r10
  unsigned int v58; // r9d
  unsigned int v59; // ecx
  __int64 v60; // rdx
  __int64 v61; // r8
  const struct _TlgProvider_t *v62; // rcx
  TraceLoggingHProvider v63; // rcx
  LPCGUID v64; // r8
  LPCGUID v65; // r9
  const char *v66; // r8
  _QWORD *v67; // rcx
  _QWORD *v68; // r8
  int v69; // r9d
  __int64 HidclassCollection; // rax
  unsigned int *v71; // rax
  __int64 v72; // rcx
  _DWORD *v73; // rax
  __int64 v74; // rcx
  _DEVICE_OBJECT *v75; // r14
  ULONG v76; // ebx
  __int64 v77; // rcx
  PVOID v78; // rax
  NTSTATUS DeviceProperty; // eax
  __int64 v80; // r12
  __int64 v81; // rax
  int v82; // edx
  int v83; // r9d
  KSPIN_LOCK *v84; // rbx
  KIRQL v85; // al
  __int64 v86; // rbx
  __int64 v87; // rax
  __int64 v88; // r12
  KIRQL v89; // al
  int v90; // edx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rax
  unsigned int *v94; // rax
  unsigned int v95; // r12d
  __int64 v96; // rcx
  int v97; // r9d
  signed __int32 v98; // r12d
  const char *v99; // r8
  __int64 v100; // rdx
  char *v101; // rax
  char v102; // al
  int BugCheckOnFailure; // [rsp+20h] [rbp-148h]
  char v104; // [rsp+70h] [rbp-F8h] BYREF
  char v105; // [rsp+71h] [rbp-F7h] BYREF
  char v106; // [rsp+72h] [rbp-F6h]
  char v107; // [rsp+73h] [rbp-F5h]
  _DWORD *v108; // [rsp+78h] [rbp-F0h]
  int v109; // [rsp+80h] [rbp-E8h]
  void *v110; // [rsp+88h] [rbp-E0h] BYREF
  __int16 v111; // [rsp+90h] [rbp-D8h] BYREF
  __int16 v112; // [rsp+94h] [rbp-D4h] BYREF
  ULONG_PTR Src; // [rsp+98h] [rbp-D0h] BYREF
  __int16 v114; // [rsp+A0h] [rbp-C8h]
  __int16 v115; // [rsp+A2h] [rbp-C6h]
  ULONG ResultLength[2]; // [rsp+A8h] [rbp-C0h] BYREF
  ULONG OutputBuffer[2]; // [rsp+B0h] [rbp-B8h] BYREF
  int v118; // [rsp+B8h] [rbp-B0h]
  __int64 v119; // [rsp+C0h] [rbp-A8h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+D0h] [rbp-98h] BYREF
  __int16 *v121; // [rsp+F0h] [rbp-78h]
  __int64 v122; // [rsp+F8h] [rbp-70h]
  __int16 *v123; // [rsp+100h] [rbp-68h]
  __int64 v124; // [rsp+108h] [rbp-60h]
  void **v125; // [rsp+110h] [rbp-58h]
  __int64 v126; // [rsp+118h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+120h] [rbp-48h] BYREF

  v4 = a2;
  Src = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      46,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  v6 = *(_DWORD **)(v4 + 184);
  v108 = v6;
  v7 = v6[6];
  LODWORD(v110) = v7;
  v107 = *(_BYTE *)(a1 + 24);
  v104 = v107;
  v106 = 0;
  if ( !v107 )
  {
    SetReport = -1073741585;
    v9 = a1 + 32;
    v8 = 0LL;
    v66 = "Ioctl sent to FDO";
LABEL_246:
    v92 = v7;
    goto LABEL_247;
  }
  v8 = a1 + 32;
  *(_QWORD *)OutputBuffer = a1 + 32;
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
  *(_QWORD *)ResultLength = v9;
  WPP_RECORDER_SF_qdqqcL(
    *(_QWORD *)(v9 + 600),
    a2,
    a3,
    a4,
    BugCheckOnFailure,
    *(_QWORD *)v9,
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    v4);
  if ( !*(_DWORD *)(v9 + 1648) || *(_DWORD *)(a1 + 36) != 3 )
  {
    SetReport = -1073741667;
    v66 = "Device not started";
    goto LABEL_246;
  }
  *(_QWORD *)(v4 + 56) = 0LL;
  if ( v7 < 0xB0194 || v7 >= 0xB01AC )
  {
    switch ( v7 )
    {
      case 0xB0193u:
        if ( *(_QWORD *)(v4 + 112) )
        {
          v29 = v6[2];
          if ( *(_BYTE *)(v4 + 64) )
            ProbeForWrite(*(volatile void **)(v4 + 112), v29, 1u);
          v30 = *(_DWORD **)(v4 + 112);
          v108 = v30;
          v31 = *(_DWORD *)(a1 + 40);
          v32 = 0LL;
          v119 = 0LL;
          v33 = *(_QWORD *)(v9 + 88);
          if ( v33 )
          {
            v34 = 0;
            v118 = 0;
            while ( v34 < *(_DWORD *)(v9 + 96) )
            {
              if ( *(unsigned __int8 *)(v33 + 40LL * v34 + 4) == v31 )
              {
                v32 = v33 + 40LL * v34;
                v119 = v32;
                break;
              }
              v118 = ++v34;
            }
          }
          if ( v32 )
          {
            if ( v29 < *(unsigned __int16 *)(v32 + 26) )
            {
              SetReport = -1073741306;
            }
            else
            {
              v29 = *(unsigned __int16 *)(v32 + 26);
              SetReport = 0;
            }
            memmove(v30, *(const void **)(v32 + 32), v29);
            v29 = *(unsigned __int16 *)(v32 + 26);
          }
          else
          {
            TraceLoggingGetCollectionDescFailed(v9, v31);
            SetReport = -1073741762;
          }
          v109 = SetReport;
          *(_QWORD *)(v4 + 56) = v29;
        }
        else
        {
          SetReport = -1073741306;
          LOBYTE(v10) = 3;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v9 + 600),
            v10,
            4,
            52,
            (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            6);
          TraceLoggingIrpIoctlFailed(v9, 721299LL, "Invalid buffer");
        }
LABEL_46:
        *(_DWORD *)(v4 + 48) = SetReport;
        IofCompleteRequest((PIRP)v4, 0);
        if ( v106 )
        {
          v37 = 0;
          v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 312));
          v104 = v38;
          if ( *(int *)(v9 + 1740) <= 0 )
          {
            HidpDbgBreak("Invalid InFlightIoCount");
            v38 = v104;
          }
          v21 = (*(_DWORD *)(v9 + 1740))-- == 1;
          if ( v21 && *(_BYTE *)(v9 + 1652) )
          {
            *(_BYTE *)(v9 + 1652) = 0;
            v37 = 1;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 312), v38);
          if ( v37 )
            HIDSM_AddEvent((PVOID)(v9 + 632));
          HidpFdoReleasePoFxPowerReferenceWithTag(v9, 8LL);
        }
        goto LABEL_55;
      case 0xB01ACu:
        v36 = 1;
        if ( v6[4] == 1 )
        {
          v101 = *(char **)(v4 + 24);
          if ( v101 )
          {
            v102 = *v101;
            *(_BYTE *)(a1 + 290) = v102;
            WPP_RECORDER_SF_qdqc(
              *(_QWORD *)(v9 + 600),
              v10,
              v11,
              v12,
              BugCheckOnFailure,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
              *(_DWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 80),
              v102);
            SetReport = 0;
            goto LABEL_45;
          }
          v99 = "Null Buffer";
        }
        else
        {
          v99 = "Input size incorrect";
        }
        v100 = 721324LL;
        break;
      case 0xB01B0u:
        v36 = 1;
        if ( v6[4] == 4 )
        {
          v55 = *(int **)(v4 + 24);
          if ( v55 )
          {
            v56 = *v55;
            if ( (unsigned int)*v55 <= 0x186A0 )
            {
              v57 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1696));
              v104 = v57;
              *(_DWORD *)(v8 + 260) = 10000 * v56;
              v58 = 0;
              v59 = *(_DWORD *)(v9 + 96);
              if ( v59 )
              {
                v60 = *(_QWORD *)(v9 + 216);
                v61 = v59;
                do
                {
                  if ( *(_DWORD *)(*(_QWORD *)v60 + 292LL) > v58 )
                    v58 = *(_DWORD *)(*(_QWORD *)v60 + 292LL);
                  v60 += 8LL;
                  --v61;
                }
                while ( v61 );
              }
              if ( v58 != *(_DWORD *)(v9 + 1676) )
              {
                *(_DWORD *)(v9 + 1676) = v58;
                HidFdoRunTimePolicyEngine(v9, &v104);
                v57 = v104;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1696), v57);
              SetReport = 0;
LABEL_45:
              if ( !v36 )
                goto LABEL_55;
              goto LABEL_46;
            }
            v99 = "Timeout too long";
            v100 = 721328LL;
          }
          else
          {
            v99 = "Null Buffer";
            v100 = 721328LL;
          }
        }
        else
        {
          v99 = "Input size incorrect";
          v100 = 721328LL;
        }
        break;
      default:
        switch ( v7 )
        {
          case 0xB0233u:
            if ( v6[4] )
            {
              SetReport = -1073741808;
              TraceLoggingIrpIoctlFailed(v9, 721459LL, "Invalid input length");
            }
            else
            {
              SetReport = HidpFdoEnqueuePdoDeviceResetNotification(v9, a1 + 32, v4);
              if ( SetReport == 259 )
                goto LABEL_55;
            }
            goto LABEL_46;
          case 0xB025Bu:
            v98 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 296), 1u);
            if ( !((v98 + 1 < 0) ^ __OFADD__(1, v98) | (v98 == -1)) )
            {
              HidpFdoAcquirePoFxPowerReferenceWithTag(v9, 16LL);
              SetReport = 0;
              goto LABEL_44;
            }
            SetReport = -1073741436;
            v97 = 49;
            break;
          case 0xB025Fu:
            if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 296)) >= 0 )
            {
              HidpFdoReleasePoFxPowerReferenceWithTag(v9, 16LL);
              SetReport = 0;
              goto LABEL_44;
            }
            SetReport = -1073741436;
            v97 = 50;
            break;
          default:
            goto LABEL_8;
        }
        WPP_RECORDER_SF_qdqqcLdl(
          *(_QWORD *)(v9 + 600),
          v10,
          v11,
          v97,
          BugCheckOnFailure,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v4);
        goto LABEL_44;
    }
    TraceLoggingIrpIoctlFailed(v9, v100, v99);
    SetReport = -1073741811;
    goto LABEL_45;
  }
LABEL_8:
  v13 = *(_QWORD *)(a1 + 96) + 32LL;
  v14 = MEMORY[0xFFFFF78000000014];
  _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 96) + 1888LL), MEMORY[0xFFFFF78000000014]);
  _InterlockedExchange64((volatile __int64 *)(a1 + 368), v14);
  HidpFdoAcquirePoFxPowerReferenceWithTag(v13, 8LL);
  v106 = 1;
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 312));
  SetReport = 0;
  v17 = *(_DWORD *)(v13 + 1648);
  if ( v17 == 1 )
  {
    ++*(_DWORD *)(v13 + 1740);
    goto LABEL_10;
  }
  if ( v17 )
  {
    if ( v17 != 2 )
      goto LABEL_10;
    _InterlockedExchange64((volatile __int64 *)(v4 + 104), (__int64)&PowerDelayedCancelRoutine);
    if ( *(_BYTE *)(v4 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
      {
        SetReport = -1073741536;
        goto LABEL_10;
      }
      *(_QWORD *)(v4 + 176) = v4 + 168;
      *(_QWORD *)(v4 + 168) = v4 + 168;
    }
    else
    {
      v67 = (_QWORD *)(v4 + 168);
      v68 = *(_QWORD **)(v13 + 328);
      if ( *v68 != v13 + 320 )
        __fastfail(3u);
      *v67 = v13 + 320;
      *(_QWORD *)(v4 + 176) = v68;
      *v68 = v67;
      *(_QWORD *)(v13 + 328) = v67;
    }
    ++*(_DWORD *)(v13 + 336);
    *(_QWORD *)(v4 + 120) = a1;
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
    SetReport = 259;
  }
  else
  {
    SetReport = -1073741811;
  }
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 312), v15);
  v21 = SetReport == 0;
  if ( SetReport < 0 )
  {
    HidpFdoReleasePoFxPowerReferenceWithTag(v13, 8LL);
    v106 = 0;
    v21 = SetReport == 0;
  }
  if ( !v21 )
  {
    v36 = SetReport != 259;
    goto LABEL_45;
  }
  if ( v7 == 721320 )
  {
    v22 = *(void **)(v4 + 24);
    v110 = v22;
    if ( v22 )
    {
      v23 = v108[2];
      v24 = *(_DWORD *)(a1 + 40);
      v25 = 0LL;
      v26 = *(_QWORD *)(v9 + 88);
      if ( v26 )
      {
        v27 = 0;
        v28 = *(_DWORD *)(v9 + 96);
        if ( v28 )
        {
          while ( *(unsigned __int8 *)(v26 + 40LL * v27 + 4) != v24 )
          {
            if ( ++v27 >= v28 )
              goto LABEL_38;
          }
          v25 = v26 + 40LL * v27;
        }
LABEL_38:
        v22 = v110;
      }
      if ( v25 )
      {
        LODWORD(Src) = *(unsigned __int16 *)(v25 + 26);
        BYTE4(Src) = *(_BYTE *)(*(_QWORD *)(v9 + 8) + 296LL);
        HIWORD(Src) = *(_WORD *)(v9 + 32);
        v114 = *(_WORD *)(v9 + 34);
        v115 = *(_WORD *)(v9 + 36);
        if ( v23 < 0xC )
        {
          v35 = v23;
          SetReport = -1073741306;
          v23 = 12;
        }
        else
        {
          v23 = 12;
          v35 = 12;
          SetReport = 0;
        }
        memmove(v22, &Src, v35);
      }
      else
      {
        TraceLoggingGetCollectionDescFailed(v9, v24);
        LODWORD(v18) = 0;
        LODWORD(v20) = (_DWORD)v110;
        SetReport = -1073741762;
      }
      *(_QWORD *)(v4 + 56) = v23;
      goto LABEL_44;
    }
    SetReport = -1073741811;
    v66 = "Invalid buffer";
    v92 = 721320LL;
    goto LABEL_247;
  }
  if ( v7 != 721342 )
  {
    if ( v7 == 721308 )
    {
      v40 = *(_DWORD *)(a1 + 40);
      v41 = 0LL;
      v20 = *(_DWORD **)(v9 + 80);
      if ( v20 )
      {
        if ( v20 != MmBadPointer )
        {
          v18 = 0LL;
          v19 = *(_DWORD *)(v9 + 96);
          if ( v19 )
          {
            while ( v20[84 * (unsigned int)v18] != v40 )
            {
              v18 = (unsigned int)(v18 + 1);
              if ( (unsigned int)v18 >= v19 )
                goto LABEL_94;
            }
            v41 = (char *)&v20[84 * (unsigned int)v18];
          }
        }
      }
LABEL_94:
      if ( v41 )
      {
        if ( v41[252] )
        {
          v94 = *(unsigned int **)(v4 + 24);
          if ( v94 && v108[4] >= 4u )
          {
            v95 = *v94;
            v96 = *(_QWORD *)(*((_QWORD *)v108 + 6) + 24LL);
            if ( v96 )
            {
              if ( v95 )
              {
                if ( v95 > 0x2710 )
                  v95 = 10000;
                *((_DWORD *)v41 + 10) = v95;
                *(_BYTE *)(v96 + 117) = 0;
                StopPollingLoop(v41, 0LL);
                StartPollingLoop(v9, v41, 0LL);
              }
              else
              {
                *(_BYTE *)(v96 + 117) = 1;
              }
              SetReport = 0;
              goto LABEL_44;
            }
            SetReport = -1073741727;
            LOBYTE(v18) = 3;
            WPP_RECORDER_SF_qdqd(
              *(_QWORD *)(v9 + 600),
              v18,
              4,
              55,
              (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
              *(_DWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 80),
              97);
            v66 = "FsContext NULL";
            v92 = 721308LL;
          }
          else
          {
            SetReport = -1073741306;
            v66 = "Invalid buffer size";
            v92 = 721308LL;
          }
          goto LABEL_247;
        }
      }
      else
      {
        TraceLoggingGetClassCollectionFailed(v9, v40);
      }
      v109 = -1073741808;
      v53 = MEMORY[0xFFFFF78000000014];
      v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 1824), 0LL, 0LL);
      if ( !v54 || (v18 = v53 - v54, v53 - v54 > 864000000000LL) )
      {
        v62 = (const struct _TlgProvider_t *)_InterlockedExchange64((volatile __int64 *)(v9 + 1824), v53);
        if ( (unsigned int)dword_1C0021010 > 5 )
        {
          if ( TlgKeywordOn(v62, v18) )
          {
            v111 = *(_WORD *)(v9 + 32);
            v112 = *(_WORD *)(v9 + 34);
            LODWORD(v110) = 721308;
            v121 = &v111;
            v122 = 2LL;
            v123 = &v112;
            v124 = 2LL;
            v125 = &v110;
            v126 = 4LL;
            TlgCreateSz(&pDesc, "Cannot find collection for poll");
            TlgWrite(v63, &unk_1C001C7F4, v64, v65, 6u, &pData);
          }
        }
      }
      SetReport = v109;
      goto LABEL_44;
    }
    if ( v7 <= 0x294140 )
    {
      if ( v7 != 2703680 )
      {
        v18 = 0x1C0000000uLL;
        switch ( v7 )
        {
          case 0xB0190u:
          case 0xB0194u:
            LOBYTE(v18) = 3;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v9 + 600),
              v18,
              4,
              53,
              (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
              *(_DWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 80),
              v7);
            SetReport = -1073741822;
            goto LABEL_44;
          case 0xB0191u:
          case 0xB0192u:
          case 0xB0195u:
          case 0xB01A2u:
          case 0xB01A6u:
            SetReport = HidpGetSetReport(a1, v4, (unsigned int)v108[6], &v105);
            if ( !v105 )
              goto LABEL_46;
            goto LABEL_55;
          case 0xB0197u:
            if ( !*(_QWORD *)(*((_QWORD *)v108 + 6) + 24LL) )
            {
              v69 = 54;
              goto LABEL_135;
            }
            HidpFlushReportQueue();
            SetReport = 0;
            goto LABEL_44;
          case 0xB0198u:
            HidclassCollection = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
            if ( HidclassCollection && *(_BYTE *)(HidclassCollection + 252) )
            {
              v18 = *(_QWORD *)(v4 + 24);
              if ( v18 && v108[2] >= 4u )
              {
                *(_DWORD *)v18 = *(_DWORD *)(HidclassCollection + 40);
                *(_QWORD *)(v4 + 56) = 4LL;
                SetReport = 0;
                goto LABEL_44;
              }
              SetReport = -1073741306;
              v66 = "Invalid buffer size";
            }
            else
            {
              SetReport = -1073741808;
              v66 = "Cannot find collection for poll";
            }
            goto LABEL_246;
          case 0xB019Au:
            SetReport = HidpGetPhysicalDescriptor(a1, v4);
            goto LABEL_55;
          case 0xB019Eu:
            v75 = **(_DEVICE_OBJECT ***)(a1 + 96);
            v76 = v108[2];
            v77 = *(_QWORD *)(v4 + 8);
            if ( v77 )
            {
              if ( (*(_BYTE *)(v77 + 10) & 5) != 0 )
                v78 = *(PVOID *)(v77 + 24);
              else
                v78 = MmMapLockedPagesSpecifyCache((PMDL)v77, 0, MmCached, 0LL, 0, 0x40000010u);
            }
            else
            {
              v78 = 0LL;
            }
            if ( v78 && v76 )
            {
              DeviceProperty = IoGetDeviceProperty(v75, DevicePropertyHardwareID, v76, v78, ResultLength);
              SetReport = DeviceProperty;
              if ( DeviceProperty < 0 )
                TraceLoggingIrpIoctlFailedWithStatus(v9, v7, (unsigned int)DeviceProperty);
              else
                *(_QWORD *)(v4 + 56) = ResultLength[0];
            }
            else
            {
              SetReport = -1073741592;
              TraceLoggingIrpIoctlFailedWithStatus(v9, v7, 3221225704LL);
            }
            goto LABEL_44;
          case 0xB01A0u:
            v18 = *(_QWORD *)(v4 + 24);
            if ( !v18 || v108[2] < 4u )
              goto LABEL_162;
            v72 = *(_QWORD *)(*((_QWORD *)v108 + 6) + 24LL);
            if ( v72 )
            {
              *(_DWORD *)v18 = *(_DWORD *)(v72 + 92);
              *(_QWORD *)(v4 + 56) = 4LL;
              SetReport = 0;
            }
            else
            {
              SetReport = -1073741727;
              LOBYTE(v18) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v9 + 600),
                v18,
                4,
                56,
                (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                97);
            }
            goto LABEL_44;
          case 0xB01A4u:
            v73 = *(_DWORD **)(v4 + 24);
            if ( !v73 || v108[4] < 4u )
              goto LABEL_162;
            LODWORD(v18) = *v73;
            v74 = *(_QWORD *)(*((_QWORD *)v108 + 6) + 24LL);
            if ( !v74 )
            {
              v69 = 57;
              goto LABEL_135;
            }
            if ( (unsigned int)(v18 - 2) <= 0x1FE )
            {
              *(_DWORD *)(v74 + 92) = v18;
              SetReport = 0;
              goto LABEL_44;
            }
            SetReport = -1073741811;
            v66 = "Invalid input report queue size";
            goto LABEL_246;
          case 0xB01BAu:
            SetReport = HidpGetDeviceString(v9, v4, 14LL);
            goto LABEL_55;
          case 0xB01C2u:
            SetReport = HidpGetDeviceString(v9, v4, 16LL);
            goto LABEL_55;
          case 0xB01E2u:
            v71 = *(unsigned int **)(v4 + 24);
            if ( v71 && v108[4] >= 4u )
            {
              SetReport = HidpGetIndexedString(v9, v4, *v71);
              goto LABEL_55;
            }
LABEL_162:
            SetReport = -1073741811;
            v66 = "Invalid buffer";
            goto LABEL_246;
          case 0xB01E6u:
            SetReport = HidpGetMsGenreDescriptor(v9, v4);
            goto LABEL_55;
          case 0xB020Bu:
            v80 = *(_QWORD *)(*((_QWORD *)v108 + 6) + 24LL);
            if ( !v80 )
            {
              v69 = 58;
              goto LABEL_135;
            }
            v81 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
            v108 = (_DWORD *)v81;
            if ( !v81 )
            {
              v83 = 59;
              goto LABEL_180;
            }
            if ( *(_BYTE *)(v80 + 118) )
            {
              v84 = (KSPIN_LOCK *)(v81 + 304);
              v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v81 + 304));
              ++*(_DWORD *)(v80 + 120);
              ++v108[74];
              KeReleaseSpinLock(v84, v85);
            }
            else
            {
              TraceLoggingIrpIoctlFailed(v9, v7, "Secure open not enabled");
              SetReport = -1073741727;
            }
            goto LABEL_44;
          case 0xB020Fu:
            v86 = *(_QWORD *)(*((_QWORD *)v108 + 6) + 24LL);
            if ( !v86 )
            {
              v69 = 60;
LABEL_135:
              SetReport = -1073741727;
              LOBYTE(v18) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v9 + 600),
                v18,
                4,
                v69,
                (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                97);
              v66 = "FsContext NULL";
              goto LABEL_246;
            }
            v87 = GetHidclassCollection(v9, *(unsigned int *)(v8 + 8));
            v88 = v87;
            if ( !v87 )
            {
              v83 = 61;
LABEL_180:
              SetReport = -1073741823;
              LOBYTE(v82) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v9 + 600),
                v82,
                4,
                v83,
                (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                1);
              v66 = "Cannot find collection";
              goto LABEL_246;
            }
            if ( !*(_BYTE *)(v86 + 118) )
            {
              SetReport = -1073741727;
              v66 = "Secure open not enabled";
              goto LABEL_246;
            }
            v89 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v87 + 304));
            v90 = *(_DWORD *)(v86 + 120);
            if ( v90 )
            {
              *(_DWORD *)(v86 + 120) = v90 - 1;
              --*(_DWORD *)(v88 + 296);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v88 + 304), v89);
            break;
          case 0xB0263u:
            SetReport = HidpWriteReport(
                          v9,
                          (int)a1 + 32,
                          v4,
                          *((_QWORD *)v108 + 4),
                          v108[4],
                          *(_BYTE *)(v9 + 1816),
                          (__int64)&v105);
            if ( !v105 )
              goto LABEL_46;
            goto LABEL_55;
          default:
            goto LABEL_203;
        }
        goto LABEL_44;
      }
      v91 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
      if ( v91 )
      {
        if ( v108[2] >= 4u )
        {
          SetReport = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v91 + 264), OutputBuffer);
          if ( SetReport >= 0 )
          {
            **(_DWORD **)(v4 + 24) = OutputBuffer[0];
            *(_QWORD *)(v4 + 56) = 4LL;
          }
          goto LABEL_44;
        }
        SetReport = -1073741306;
        *(_QWORD *)(v4 + 56) = 4LL;
        v66 = "Invalid Buffer";
        v92 = 2703680LL;
      }
      else
      {
        SetReport = -1073741667;
        v66 = "Cannot find collection";
        v92 = 2703680LL;
      }
      goto LABEL_247;
    }
    if ( v7 != 2703684 )
    {
LABEL_203:
      LOBYTE(v18) = 3;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v9 + 600),
        v18,
        4,
        62,
        (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v7);
      SetReport = -1073741808;
      goto LABEL_44;
    }
    v93 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
    if ( v93 )
    {
      SetReport = QueuePowerEventIrp(v93, v4);
      if ( SetReport == 259 )
      {
        v36 = 0;
        HidpFdoResumeIdleForIo(v9, v4);
        goto LABEL_45;
      }
LABEL_44:
      v36 = 1;
      goto LABEL_45;
    }
    SetReport = -1073741667;
    v66 = "Cannot find collection";
    v92 = 2703684LL;
LABEL_247:
    TraceLoggingIrpIoctlFailed(v9, v92, v66);
    goto LABEL_44;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      8,
      15,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids);
  }
  v42 = *(_QWORD *)(v4 + 184);
  v43 = *(_QWORD *)(v4 + 8);
  v44 = 0LL;
  if ( v43 )
  {
    if ( (*(_BYTE *)(v43 + 10) & 5) != 0 )
      v44 = *(PVOID *)(v43 + 24);
    else
      v44 = MmMapLockedPagesSpecifyCache((PMDL)v43, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  *(_QWORD *)(v4 + 112) = v44;
  if ( v44 )
  {
    *(_BYTE *)(v42 - 72) = 15;
    *(_DWORD *)(v42 - 48) = 720915;
    *(_DWORD *)(v42 - 64) = *(_DWORD *)(v42 + 8);
    *(_QWORD *)(v42 - 40) = 67698703LL;
    v45 = *(_QWORD *)v9;
    v46 = *(_QWORD *)(*(_QWORD *)v9 + 64LL);
    v47 = *(_QWORD *)(v4 + 184);
    v48 = HidpAsynchronousCallCompletion;
    *(_QWORD *)(v47 - 16) = HidpAsynchronousCallCompletion;
    *(_QWORD *)(v47 - 8) = v46 + 32;
    *(_BYTE *)(v47 - 69) = -32;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v48) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v48,
        4,
        10,
        (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
    }
    if ( (char)--*(_BYTE *)(v4 + 67) <= 0 )
      KeBugCheckEx(0x35u, v4, 0LL, 0LL, 0LL);
    v49 = (unsigned __int8 *)(*(_QWORD *)(v4 + 184) - 72LL);
    *(_QWORD *)(v4 + 184) = v49;
    *((_QWORD *)v49 + 5) = v45;
    v50 = *(_QWORD *)(v45 + 64);
    v51 = *(_QWORD *)(v50 + 40);
    v52 = *v49;
    v104 = v52;
    SetReport = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(v51 + 8 * v52 + 32))(v45, v4);
    if ( *(_BYTE *)(v50 + 24) )
      v50 = *(_QWORD *)(v50 + 96);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v18) = 5;
      WPP_RECORDER_SF_qqcd(
        *(_QWORD *)(v50 + 632),
        v18,
        4,
        11,
        (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
        *(_QWORD *)(v50 + 32),
        v4,
        v104,
        SetReport);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v18) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v18,
        4,
        12,
        (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
    }
  }
  else
  {
    SetReport = -1073741592;
    *(_DWORD *)(v4 + 48) = -1073741592;
    IofCompleteRequest((PIRP)v4, 0);
    HidpFdoResumeIdleForIo(v9, v4);
  }
  if ( SetReport < 0 )
    TraceLoggingIrpIoctlFailedWithStatus(v9, 720915LL, (unsigned int)SetReport);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      8,
      16,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids);
  }
LABEL_55:
  if ( v107 )
    WPP_RECORDER_SF_qdqqcLd(
      *(_QWORD *)(v9 + 600),
      *(_QWORD *)(v8 + 64),
      v19,
      (_DWORD)v20,
      BugCheckOnFailure,
      *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
      *(_DWORD *)(v8 + 8),
      *(_QWORD *)(v8 + 48),
      v4);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      4,
      64,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  return (unsigned int)SetReport;
}
