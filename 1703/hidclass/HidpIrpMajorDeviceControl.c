/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C00021A0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00010E0 (_TlgCreateSz.c)
 *     WPP_RECORDER_SF_qdqqcLd @ 0x1C0002C50 (WPP_RECORDER_SF_qdqqcLd.c)
 *     WPP_RECORDER_SF_qdqqcL @ 0x1C0002D70 (WPP_RECORDER_SF_qdqqcL.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C00030A0 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0004F64 (WPP_RECORDER_SF_qqcd.c)
 *     HidpGetSetReport @ 0x1C0005720 (HidpGetSetReport.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     GetHidclassCollection @ 0x1C0007050 (GetHidclassCollection.c)
 *     HIDSM_AddEvent @ 0x1C0007614 (HIDSM_AddEvent.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D3C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0008B40 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0010170 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C001025C (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_qdqc @ 0x1C0010340 (WPP_RECORDER_SF_qdqc.c)
 *     WPP_RECORDER_SF_qdqqcLdl @ 0x1C00108A8 (WPP_RECORDER_SF_qdqqcLdl.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012058 (WPP_RECORDER_SF_qdqL.c)
 *     HidpDbgBreak @ 0x1C0012894 (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C00129D4 (HidpFlushReportQueue.c)
 *     HidpGetDeviceString @ 0x1C0012A34 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C0012B70 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0012C50 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C0012D18 (HidpGetPhysicalDescriptor.c)
 *     HidpWriteReport @ 0x1C0012D78 (HidpWriteReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0013334 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0013400 (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C001548C (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C0015558 (StopPollingLoop.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0016C90 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C00177D8 (QueuePowerEventIrp.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00193F0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  ULONG_PTR v4; // rsi
  _DWORD *v6; // rdi
  unsigned int v7; // r13d
  __int64 v8; // r15
  __int64 v9; // rbx
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  NTSTATUS SetReport; // r14d
  __int64 v14; // rdi
  __int64 v15; // rcx
  KIRQL v16; // dl
  int v17; // eax
  ULONGLONG v18; // rdx
  char *v19; // r8
  unsigned int v20; // r9d
  bool v21; // zf
  void *v22; // r11
  unsigned int v23; // r12d
  unsigned int v24; // r9d
  __int64 v25; // rdi
  __int64 v26; // r10
  __int64 v27; // rdx
  unsigned int v28; // r8d
  volatile void *v29; // rcx
  unsigned int v30; // r12d
  void *v31; // rcx
  unsigned int v32; // r10d
  __int64 v33; // rdi
  __int64 v34; // r9
  unsigned int i; // edx
  unsigned int v36; // eax
  bool v37; // r12
  char v38; // r12
  KIRQL v39; // al
  __int64 v41; // rdi
  __int64 v42; // rcx
  PVOID v43; // rax
  __int64 v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 (__fastcall *v47)(); // rdx
  unsigned __int8 *v48; // rax
  __int64 v49; // r12
  __int64 v50; // rdx
  __int64 v51; // rax
  unsigned int v52; // r10d
  char *v53; // r14
  unsigned int v54; // ecx
  __int64 v55; // rcx
  signed __int64 v56; // rax
  int *v57; // rax
  int v58; // edi
  KIRQL v59; // r10
  unsigned int v60; // r9d
  __int64 v61; // rdx
  __int64 v62; // rcx
  const struct _TlgProvider_t *v63; // rcx
  TraceLoggingHProvider v64; // rcx
  LPCGUID v65; // r8
  LPCGUID v66; // r9
  const char *v67; // r8
  _QWORD *v68; // rcx
  _QWORD *v69; // r8
  int v70; // r9d
  __int64 HidclassCollection; // rax
  unsigned int *v72; // rax
  __int64 v73; // rcx
  _DWORD *v74; // rax
  __int64 v75; // rcx
  _DEVICE_OBJECT *v76; // r14
  ULONG v77; // edi
  __int64 v78; // rcx
  PVOID v79; // rax
  NTSTATUS DeviceProperty; // eax
  __int64 v81; // r12
  KSPIN_LOCK *v82; // rax
  int v83; // edx
  int v84; // r9d
  KSPIN_LOCK *v85; // rdi
  KIRQL v86; // al
  __int64 v87; // rdi
  __int64 v88; // rax
  __int64 v89; // r12
  KIRQL v90; // al
  int v91; // edx
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rax
  unsigned int *v95; // rax
  unsigned int v96; // r12d
  __int64 v97; // rcx
  int v98; // r9d
  signed __int32 v99; // r12d
  const char *v100; // r8
  __int64 v101; // rdx
  char *v102; // rax
  char v103; // al
  int BugCheckOnFailure; // [rsp+20h] [rbp-148h]
  int v105; // [rsp+48h] [rbp-120h]
  char v106; // [rsp+70h] [rbp-F8h] BYREF
  char v107; // [rsp+71h] [rbp-F7h] BYREF
  char v108; // [rsp+72h] [rbp-F6h]
  char v109; // [rsp+73h] [rbp-F5h]
  void *v110; // [rsp+78h] [rbp-F0h]
  int v111; // [rsp+80h] [rbp-E8h]
  __int16 v112; // [rsp+84h] [rbp-E4h] BYREF
  __int16 v113; // [rsp+88h] [rbp-E0h] BYREF
  void *v114; // [rsp+90h] [rbp-D8h] BYREF
  ULONG_PTR Src; // [rsp+98h] [rbp-D0h] BYREF
  __int16 v116; // [rsp+A0h] [rbp-C8h]
  __int16 v117; // [rsp+A2h] [rbp-C6h]
  ULONG ResultLength[2]; // [rsp+A8h] [rbp-C0h] BYREF
  ULONG OutputBuffer[2]; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned int v120; // [rsp+B8h] [rbp-B0h]
  __int64 v121; // [rsp+C0h] [rbp-A8h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+D0h] [rbp-98h] BYREF
  __int16 *v123; // [rsp+F0h] [rbp-78h]
  __int64 v124; // [rsp+F8h] [rbp-70h]
  __int16 *v125; // [rsp+100h] [rbp-68h]
  __int64 v126; // [rsp+108h] [rbp-60h]
  void **v127; // [rsp+110h] [rbp-58h]
  __int64 v128; // [rsp+118h] [rbp-50h]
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
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  v6 = *(_DWORD **)(v4 + 184);
  v110 = v6;
  v7 = v6[6];
  LODWORD(v114) = v7;
  v109 = *(_BYTE *)(a1 + 24);
  v106 = v109;
  v108 = 0;
  if ( !v109 )
  {
    SetReport = -1073741585;
    v9 = a1 + 32;
    v8 = 0LL;
    v67 = "Ioctl sent to FDO";
LABEL_246:
    v93 = v7;
    goto LABEL_247;
  }
  v8 = a1 + 32;
  *(_QWORD *)OutputBuffer = a1 + 32;
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
  *(_QWORD *)ResultLength = v9;
  WPP_RECORDER_SF_qdqqcL(
    *(_QWORD *)(v9 + 592),
    a2,
    a3,
    a4,
    BugCheckOnFailure,
    *(_QWORD *)v9,
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    v4);
  if ( !*(_DWORD *)(v9 + 1640) || *(_DWORD *)(a1 + 36) != 3 )
  {
    SetReport = -1073741667;
    v67 = "Device not started";
    goto LABEL_246;
  }
  SetReport = 0;
  *(_QWORD *)(v4 + 56) = 0LL;
  if ( v7 < 0xB0194 || v7 >= 0xB01AC )
  {
    switch ( v7 )
    {
      case 0xB0193u:
        v29 = *(volatile void **)(v4 + 112);
        if ( v29 )
        {
          v30 = v6[2];
          if ( *(_BYTE *)(v4 + 64) )
            ProbeForWrite(v29, v30, 1u);
          v31 = *(void **)(v4 + 112);
          v110 = v31;
          v32 = *(_DWORD *)(v8 + 8);
          v33 = 0LL;
          v121 = 0LL;
          v34 = *(_QWORD *)(v9 + 88);
          if ( v34 )
          {
            for ( i = 0; ; ++i )
            {
              v120 = i;
              if ( i >= *(_DWORD *)(v9 + 96) )
                break;
              if ( *(unsigned __int8 *)(v34 + 40LL * i + 4) == v32 )
              {
                v33 = v34 + 40LL * i;
                v121 = v33;
                break;
              }
            }
            v31 = v110;
          }
          if ( v33 )
          {
            if ( v30 < *(unsigned __int16 *)(v33 + 26) )
              SetReport = -1073741306;
            else
              v30 = *(unsigned __int16 *)(v33 + 26);
            memmove(v31, *(const void **)(v33 + 32), v30);
            v30 = *(unsigned __int16 *)(v33 + 26);
          }
          else
          {
            TraceLoggingGetCollectionDescFailed(v9, v32);
            SetReport = -1073741762;
          }
          v111 = SetReport;
          *(_QWORD *)(v4 + 56) = v30;
        }
        else
        {
          SetReport = -1073741306;
          LOBYTE(v10) = 3;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v9 + 592),
            v10,
            4,
            52,
            (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            6);
          TraceLoggingIrpIoctlFailed(v9, 721299LL, "Invalid buffer");
        }
LABEL_46:
        *(_DWORD *)(v4 + 48) = SetReport;
        IofCompleteRequest((PIRP)v4, 0);
        if ( v108 )
        {
          v38 = 0;
          v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 312));
          v106 = v39;
          if ( *(int *)(v9 + 1732) <= 0 )
          {
            HidpDbgBreak("Invalid InFlightIoCount");
            v39 = v106;
          }
          v21 = (*(_DWORD *)(v9 + 1732))-- == 1;
          if ( v21 && *(_BYTE *)(v9 + 1644) )
          {
            *(_BYTE *)(v9 + 1644) = 0;
            v38 = 1;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 312), v39);
          if ( v38 )
            HIDSM_AddEvent((PVOID)(v9 + 624));
          HidpFdoReleasePoFxPowerReferenceWithTag(v9, 8LL);
        }
        goto LABEL_55;
      case 0xB01ACu:
        v37 = 1;
        if ( v6[4] == 1 )
        {
          v102 = *(char **)(v4 + 24);
          if ( v102 )
          {
            v103 = *v102;
            *(_BYTE *)(v8 + 258) = v103;
            WPP_RECORDER_SF_qdqc(
              *(_QWORD *)(v9 + 592),
              v10,
              v11,
              v12,
              BugCheckOnFailure,
              *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
              *(_DWORD *)(v8 + 8),
              *(_QWORD *)(v8 + 48),
              v103);
            goto LABEL_45;
          }
          v100 = "Null Buffer";
        }
        else
        {
          v100 = "Input size incorrect";
        }
        v101 = 721324LL;
        break;
      case 0xB01B0u:
        v37 = 1;
        if ( v6[4] == 4 )
        {
          v57 = *(int **)(v4 + 24);
          if ( v57 )
          {
            v58 = *v57;
            if ( (unsigned int)*v57 <= 0x186A0 )
            {
              v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1688));
              v106 = v59;
              *(_DWORD *)(v8 + 260) = 10000 * v58;
              v60 = 0;
              v61 = *(unsigned int *)(v9 + 96);
              if ( (_DWORD)v61 )
              {
                v62 = *(_QWORD *)(v9 + 216);
                do
                {
                  if ( *(_DWORD *)(*(_QWORD *)v62 + 292LL) > v60 )
                    v60 = *(_DWORD *)(*(_QWORD *)v62 + 292LL);
                  v62 += 8LL;
                  --v61;
                }
                while ( v61 );
              }
              if ( v60 != *(_DWORD *)(v9 + 1668) )
              {
                *(_DWORD *)(v9 + 1668) = v60;
                HidFdoRunTimePolicyEngine(v9, &v106);
                v59 = v106;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1688), v59);
LABEL_45:
              if ( !v37 )
                goto LABEL_55;
              goto LABEL_46;
            }
            v100 = "Timeout too long";
            v101 = 721328LL;
          }
          else
          {
            v100 = "Null Buffer";
            v101 = 721328LL;
          }
        }
        else
        {
          v100 = "Input size incorrect";
          v101 = 721328LL;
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
            v99 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 296), 1u);
            if ( !((v99 + 1 < 0) ^ __OFADD__(1, v99) | (v99 == -1)) )
            {
              HidpFdoAcquirePoFxPowerReferenceWithTag(v9, 16LL);
              goto LABEL_44;
            }
            SetReport = -1073741436;
            v98 = 49;
            break;
          case 0xB025Fu:
            if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 296)) >= 0 )
            {
              HidpFdoReleasePoFxPowerReferenceWithTag(v9, 16LL);
              goto LABEL_44;
            }
            SetReport = -1073741436;
            v98 = 50;
            break;
          default:
            goto LABEL_8;
        }
        WPP_RECORDER_SF_qdqqcLdl(
          *(_QWORD *)(v9 + 592),
          v10,
          v11,
          v98,
          BugCheckOnFailure,
          *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
          *(_DWORD *)(v8 + 8),
          *(_QWORD *)(v8 + 48),
          v4);
        goto LABEL_44;
    }
    TraceLoggingIrpIoctlFailed(v9, v101, v100);
    SetReport = -1073741811;
    goto LABEL_45;
  }
LABEL_8:
  v14 = *(_QWORD *)(a1 + 96);
  v15 = MEMORY[0xFFFFF78000000014];
  _InterlockedExchange64((volatile __int64 *)(v14 + 1880), MEMORY[0xFFFFF78000000014]);
  _InterlockedExchange64((volatile __int64 *)(a1 + 368), v15);
  _InterlockedIncrement((volatile signed __int32 *)(v14 + 1780));
  WPP_RECORDER_SF_qLDqDLlll(
    *(_QWORD *)(v14 + 624),
    v10,
    v11,
    50,
    BugCheckOnFailure,
    *(_QWORD *)(v14 + 32),
    8,
    8,
    v4,
    *(_DWORD *)(v14 + 1772),
    *(_DWORD *)(v14 + 1772),
    *(_DWORD *)(v14 + 1776),
    *(_DWORD *)(v14 + 1780),
    *(_DWORD *)(v14 + 1784));
  PoFxActivateComponent(*(_QWORD *)(v14 + 648), 0LL, 2LL);
  v108 = 1;
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 344));
  v17 = *(_DWORD *)(v14 + 1672);
  if ( v17 == 1 )
  {
    ++*(_DWORD *)(v14 + 1764);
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
      v68 = (_QWORD *)(v4 + 168);
      v69 = *(_QWORD **)(v14 + 360);
      if ( *v69 != v14 + 352 )
        __fastfail(3u);
      *v68 = v14 + 352;
      *(_QWORD *)(v4 + 176) = v69;
      *v69 = v68;
      *(_QWORD *)(v14 + 360) = v68;
    }
    ++*(_DWORD *)(v14 + 368);
    *(_QWORD *)(v4 + 120) = a1;
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
    SetReport = 259;
  }
  else
  {
    SetReport = -1073741811;
  }
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 344), v16);
  v21 = SetReport == 0;
  if ( SetReport < 0 )
  {
    HidpFdoReleasePoFxPowerReferenceWithTag(v14 + 32, 8LL);
    v108 = 0;
    v21 = SetReport == 0;
  }
  if ( !v21 )
  {
    v37 = SetReport != 259;
    goto LABEL_45;
  }
  if ( v7 == 721320 )
  {
    v22 = *(void **)(v4 + 24);
    v114 = v22;
    if ( v22 )
    {
      v23 = *((_DWORD *)v110 + 2);
      v24 = *(_DWORD *)(v8 + 8);
      v25 = 0LL;
      v26 = *(_QWORD *)(v9 + 88);
      if ( v26 )
      {
        v27 = 0LL;
        v28 = *(_DWORD *)(v9 + 96);
        if ( v28 )
        {
          while ( *(unsigned __int8 *)(40 * v27 + v26 + 4) != v24 )
          {
            v27 = (unsigned int)(v27 + 1);
            if ( (unsigned int)v27 >= v28 )
              goto LABEL_39;
          }
          v25 = 40 * v27 + v26;
        }
      }
LABEL_39:
      if ( v25 )
      {
        LODWORD(Src) = *(unsigned __int16 *)(v25 + 26);
        BYTE4(Src) = *(_BYTE *)(*(_QWORD *)(v9 + 8) + 296LL);
        HIWORD(Src) = *(_WORD *)(v9 + 32);
        v116 = *(_WORD *)(v9 + 34);
        v117 = *(_WORD *)(v9 + 36);
        if ( v23 < 0xC )
        {
          v36 = v23;
          SetReport = -1073741306;
          v23 = 12;
        }
        else
        {
          v23 = 12;
          v36 = 12;
          SetReport = 0;
        }
        memmove(v22, &Src, v36);
      }
      else
      {
        TraceLoggingGetCollectionDescFailed(v9, v24);
        SetReport = -1073741762;
      }
      *(_QWORD *)(v4 + 56) = v23;
      goto LABEL_44;
    }
    SetReport = -1073741811;
    v67 = "Invalid buffer";
    v93 = 721320LL;
    goto LABEL_247;
  }
  if ( v7 == 721308 )
  {
    v52 = *(_DWORD *)(a1 + 40);
    v53 = 0LL;
    v19 = *(char **)(v9 + 80);
    if ( v19 )
    {
      if ( v19 != MmBadPointer )
      {
        v54 = 0;
        v20 = *(_DWORD *)(v9 + 96);
        if ( v20 )
        {
          while ( 1 )
          {
            v18 = 336LL * v54;
            if ( *(_DWORD *)&v19[v18] == v52 )
              break;
            if ( ++v54 >= v20 )
              goto LABEL_94;
          }
          v53 = &v19[v18];
        }
      }
    }
LABEL_94:
    if ( v53 )
    {
      if ( v53[252] )
      {
        v95 = *(unsigned int **)(v4 + 24);
        if ( v95 && *((_DWORD *)v110 + 4) >= 4u )
        {
          v96 = *v95;
          v97 = *(_QWORD *)(*((_QWORD *)v110 + 6) + 24LL);
          if ( v97 )
          {
            if ( v96 )
            {
              if ( v96 > 0x2710 )
                v96 = 10000;
              *((_DWORD *)v53 + 10) = v96;
              *(_BYTE *)(v97 + 109) = 0;
              StopPollingLoop(v53, 0LL);
              StartPollingLoop(v9, v53, 0LL);
            }
            else
            {
              *(_BYTE *)(v97 + 109) = 1;
            }
            SetReport = 0;
            goto LABEL_44;
          }
          SetReport = -1073741727;
          LOBYTE(v18) = 3;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v9 + 592),
            v18,
            4,
            55,
            (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
            *(_DWORD *)(v8 + 8),
            *(_QWORD *)(v8 + 48),
            97);
          v67 = "FsContext NULL";
          v93 = 721308LL;
        }
        else
        {
          SetReport = -1073741306;
          v67 = "Invalid buffer size";
          v93 = 721308LL;
        }
        goto LABEL_247;
      }
    }
    else
    {
      TraceLoggingGetClassCollectionFailed(v9, v52);
    }
    v111 = -1073741808;
    v55 = MEMORY[0xFFFFF78000000014];
    v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 1816), 0LL, 0LL);
    if ( !v56 || (v18 = v55 - v56, v55 - v56 > 864000000000LL) )
    {
      v63 = (const struct _TlgProvider_t *)_InterlockedExchange64((volatile __int64 *)(v9 + 1816), v55);
      if ( (unsigned int)dword_1C001F010 > 5 )
      {
        if ( TlgKeywordOn(v63, v18) )
        {
          v112 = *(_WORD *)(v9 + 32);
          v113 = *(_WORD *)(v9 + 34);
          LODWORD(v114) = 721308;
          v123 = &v112;
          v124 = 2LL;
          v125 = &v113;
          v126 = 2LL;
          v127 = &v114;
          v128 = 4LL;
          TlgCreateSz(&pDesc, "Cannot find collection for poll");
          TlgWrite(v64, &unk_1C001AD34, v65, v66, 6u, &pData);
        }
      }
    }
    SetReport = v111;
    goto LABEL_44;
  }
  if ( v7 != 721342 )
  {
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
              *(_QWORD *)(v9 + 592),
              v18,
              4,
              53,
              (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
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
            SetReport = HidpGetSetReport(a1, v4, *((unsigned int *)v110 + 6), &v107);
            if ( !v107 )
              goto LABEL_46;
            goto LABEL_55;
          case 0xB0197u:
            if ( !*(_QWORD *)(*((_QWORD *)v110 + 6) + 24LL) )
            {
              v70 = 54;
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
              if ( v18 && *((_DWORD *)v110 + 2) >= 4u )
              {
                *(_DWORD *)v18 = *(_DWORD *)(HidclassCollection + 40);
                *(_QWORD *)(v4 + 56) = 4LL;
                SetReport = 0;
                goto LABEL_44;
              }
              SetReport = -1073741306;
              v67 = "Invalid buffer size";
            }
            else
            {
              SetReport = -1073741808;
              v67 = "Cannot find collection for poll";
            }
            goto LABEL_246;
          case 0xB019Au:
            SetReport = HidpGetPhysicalDescriptor(a1, v4);
            goto LABEL_55;
          case 0xB019Eu:
            v76 = **(_DEVICE_OBJECT ***)(a1 + 96);
            v77 = *((_DWORD *)v110 + 2);
            v78 = *(_QWORD *)(v4 + 8);
            if ( v78 )
            {
              if ( (*(_BYTE *)(v78 + 10) & 5) != 0 )
                v79 = *(PVOID *)(v78 + 24);
              else
                v79 = MmMapLockedPagesSpecifyCache((PMDL)v78, 0, MmCached, 0LL, 0, 0x40000010u);
            }
            else
            {
              v79 = 0LL;
            }
            if ( v79 && v77 )
            {
              DeviceProperty = IoGetDeviceProperty(v76, DevicePropertyHardwareID, v77, v79, ResultLength);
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
            if ( !v18 || *((_DWORD *)v110 + 2) < 4u )
              goto LABEL_162;
            v73 = *(_QWORD *)(*((_QWORD *)v110 + 6) + 24LL);
            if ( v73 )
            {
              *(_DWORD *)v18 = *(_DWORD *)(v73 + 84);
              *(_QWORD *)(v4 + 56) = 4LL;
              SetReport = 0;
            }
            else
            {
              SetReport = -1073741727;
              LOBYTE(v18) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v9 + 592),
                v18,
                4,
                56,
                (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                97);
            }
            goto LABEL_44;
          case 0xB01A4u:
            v74 = *(_DWORD **)(v4 + 24);
            if ( !v74 || *((_DWORD *)v110 + 4) < 4u )
              goto LABEL_162;
            LODWORD(v18) = *v74;
            v75 = *(_QWORD *)(*((_QWORD *)v110 + 6) + 24LL);
            if ( !v75 )
            {
              v70 = 57;
              goto LABEL_135;
            }
            if ( (unsigned int)(v18 - 2) <= 0x1FE )
            {
              *(_DWORD *)(v75 + 84) = v18;
              SetReport = 0;
              goto LABEL_44;
            }
            SetReport = -1073741811;
            v67 = "Invalid input report queue size";
            goto LABEL_246;
          case 0xB01BAu:
            SetReport = HidpGetDeviceString(v9, v4, 14LL);
            goto LABEL_55;
          case 0xB01C2u:
            SetReport = HidpGetDeviceString(v9, v4, 16LL);
            goto LABEL_55;
          case 0xB01E2u:
            v72 = *(unsigned int **)(v4 + 24);
            if ( v72 && *((_DWORD *)v110 + 4) >= 4u )
            {
              SetReport = HidpGetIndexedString(v9, v4, *v72);
              goto LABEL_55;
            }
LABEL_162:
            SetReport = -1073741811;
            v67 = "Invalid buffer";
            goto LABEL_246;
          case 0xB01E6u:
            SetReport = HidpGetMsGenreDescriptor(v9, v4);
            goto LABEL_55;
          case 0xB020Bu:
            v81 = *(_QWORD *)(*((_QWORD *)v110 + 6) + 24LL);
            if ( !v81 )
            {
              v70 = 58;
              goto LABEL_135;
            }
            v82 = (KSPIN_LOCK *)GetHidclassCollection(v9, *(unsigned int *)(v8 + 8));
            v110 = v82;
            if ( !v82 )
            {
              v84 = 59;
              goto LABEL_180;
            }
            if ( *(_BYTE *)(v81 + 110) )
            {
              v85 = v82 + 38;
              v86 = KeAcquireSpinLockRaiseToDpc(v82 + 38);
              ++*(_DWORD *)(v81 + 112);
              ++*((_DWORD *)v110 + 74);
              KeReleaseSpinLock(v85, v86);
            }
            else
            {
              TraceLoggingIrpIoctlFailed(v9, v7, "Secure open not enabled");
              SetReport = -1073741727;
            }
            goto LABEL_44;
          case 0xB020Fu:
            v87 = *(_QWORD *)(*((_QWORD *)v110 + 6) + 24LL);
            if ( !v87 )
            {
              v70 = 60;
LABEL_135:
              SetReport = -1073741727;
              LOBYTE(v18) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v9 + 592),
                v18,
                4,
                v70,
                (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                97);
              v67 = "FsContext NULL";
              goto LABEL_246;
            }
            v88 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
            v89 = v88;
            if ( !v88 )
            {
              v84 = 61;
LABEL_180:
              SetReport = -1073741823;
              LOBYTE(v83) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v9 + 592),
                v83,
                4,
                v84,
                (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                1);
              v67 = "Cannot find collection";
              goto LABEL_246;
            }
            if ( !*(_BYTE *)(v87 + 110) )
            {
              SetReport = -1073741727;
              v67 = "Secure open not enabled";
              goto LABEL_246;
            }
            v90 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v88 + 304));
            v91 = *(_DWORD *)(v87 + 112);
            if ( v91 )
            {
              *(_DWORD *)(v87 + 112) = v91 - 1;
              --*(_DWORD *)(v89 + 296);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v89 + 304), v90);
            break;
          case 0xB0263u:
            SetReport = HidpWriteReport(
                          v9,
                          (int)a1 + 32,
                          v4,
                          *((_QWORD *)v110 + 4),
                          *((_DWORD *)v110 + 4),
                          *(_BYTE *)(v9 + 1808),
                          (__int64)&v107);
            if ( !v107 )
              goto LABEL_46;
            goto LABEL_55;
          default:
            goto LABEL_203;
        }
        goto LABEL_44;
      }
      v92 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
      if ( v92 )
      {
        if ( *((_DWORD *)v110 + 2) >= 4u )
        {
          SetReport = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v92 + 264), OutputBuffer);
          if ( SetReport >= 0 )
          {
            **(_DWORD **)(v4 + 24) = OutputBuffer[0];
            *(_QWORD *)(v4 + 56) = 4LL;
          }
          goto LABEL_44;
        }
        SetReport = -1073741306;
        *(_QWORD *)(v4 + 56) = 4LL;
        v67 = "Invalid Buffer";
        v93 = 2703680LL;
      }
      else
      {
        SetReport = -1073741667;
        v67 = "Cannot find collection";
        v93 = 2703680LL;
      }
      goto LABEL_247;
    }
    if ( v7 != 2703684 )
    {
LABEL_203:
      LOBYTE(v18) = 3;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v9 + 592),
        v18,
        4,
        62,
        (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v7);
      SetReport = -1073741808;
      goto LABEL_44;
    }
    v94 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
    if ( v94 )
    {
      SetReport = QueuePowerEventIrp(v94, v4);
      if ( SetReport == 259 )
      {
        v37 = 0;
        HidpFdoResumeIdleForIo(v9, v4);
        goto LABEL_45;
      }
LABEL_44:
      v37 = 1;
      goto LABEL_45;
    }
    SetReport = -1073741667;
    v67 = "Cannot find collection";
    v93 = 2703684LL;
LABEL_247:
    TraceLoggingIrpIoctlFailed(v9, v93, v67);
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
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids);
  }
  v41 = *(_QWORD *)(v4 + 184);
  v42 = *(_QWORD *)(v4 + 8);
  v43 = 0LL;
  if ( v42 )
  {
    if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
      v43 = *(PVOID *)(v42 + 24);
    else
      v43 = MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  *(_QWORD *)(v4 + 112) = v43;
  if ( v43 )
  {
    *(_BYTE *)(v41 - 72) = 15;
    *(_DWORD *)(v41 - 48) = 720915;
    *(_DWORD *)(v41 - 64) = *(_DWORD *)(v41 + 8);
    *(_QWORD *)(v41 - 40) = 67698703LL;
    v44 = *(_QWORD *)v9;
    v45 = *(_QWORD *)(*(_QWORD *)v9 + 64LL);
    v46 = *(_QWORD *)(v4 + 184);
    v47 = HidpAsynchronousCallCompletion;
    *(_QWORD *)(v46 - 16) = HidpAsynchronousCallCompletion;
    *(_QWORD *)(v46 - 8) = v45 + 32;
    *(_BYTE *)(v46 - 69) = -32;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v47) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v47,
        4,
        10,
        (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
    }
    if ( (char)--*(_BYTE *)(v4 + 67) <= 0 )
      KeBugCheckEx(0x35u, v4, 0LL, 0LL, 0LL);
    v48 = (unsigned __int8 *)(*(_QWORD *)(v4 + 184) - 72LL);
    *(_QWORD *)(v4 + 184) = v48;
    *((_QWORD *)v48 + 5) = v44;
    v49 = *(_QWORD *)(v44 + 64);
    v50 = *(_QWORD *)(v49 + 40);
    v51 = *v48;
    v106 = v51;
    SetReport = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(v50 + 8 * v51 + 32))(v44, v4);
    if ( *(_BYTE *)(v49 + 24) )
      v49 = *(_QWORD *)(v49 + 96);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v18) = 5;
      WPP_RECORDER_SF_qqcd(
        *(_QWORD *)(v49 + 624),
        v18,
        4,
        11,
        (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
        *(_QWORD *)(v49 + 32),
        v4,
        v106,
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
        (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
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
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids);
  }
LABEL_55:
  if ( v109 )
    WPP_RECORDER_SF_qdqqcLd(
      *(_QWORD *)(v9 + 592),
      v18,
      (_DWORD)v19,
      v20,
      BugCheckOnFailure,
      *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
      *(_DWORD *)(v8 + 8),
      *(_QWORD *)(v8 + 48),
      v4,
      v105,
      v7,
      SetReport);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      4,
      64,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  return (unsigned int)SetReport;
}
