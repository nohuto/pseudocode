/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C0002870
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     HidpGetDeviceString @ 0x1C00017A0 (HidpGetDeviceString.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C00030E0 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0003B50 (WPP_RECORDER_SF_qqc.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     HidpCallDriver @ 0x1C00041B0 (HidpCallDriver.c)
 *     _TlgKeywordOn @ 0x1C0004268 (_TlgKeywordOn.c)
 *     HIDSM_AddEvent @ 0x1C0005168 (HIDSM_AddEvent.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005C60 (HidFdoRunTimePolicyEngine.c)
 *     HidpGetSetReport @ 0x1C0005E70 (HidpGetSetReport.c)
 *     GetHidclassCollection @ 0x1C00069C0 (GetHidclassCollection.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     memmove @ 0x1C00074C0 (memmove.c)
 *     _TlgWrite @ 0x1C000D210 (_TlgWrite.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C000DB2C (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DC14 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_L @ 0x1C000DCF0 (WPP_RECORDER_SF_L.c)
 *     _TlgCreateSz @ 0x1C000E4F8 (_TlgCreateSz.c)
 *     HidpDbgBreak @ 0x1C000F300 (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C000F430 (HidpFlushReportQueue.c)
 *     HidpGetIndexedString @ 0x1C000F48C (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000F568 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C000F628 (HidpGetPhysicalDescriptor.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F85C (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C001153C (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C0011604 (StopPollingLoop.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0012728 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C00130C0 (QueuePowerEventIrp.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C00137C0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0014950 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r14
  _DWORD *v6; // r12
  unsigned int v7; // edi
  __int64 v8; // r15
  __int64 v9; // rbx
  ULONGLONG v10; // rdx
  NTSTATUS SetReport; // esi
  __int64 v12; // r12
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  KIRQL v16; // dl
  int v17; // eax
  void *v18; // r12
  unsigned int v19; // edi
  unsigned int v20; // r10d
  __int64 v21; // rsi
  __int64 v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // r8d
  volatile void *v25; // rcx
  unsigned int v26; // r12d
  void *v27; // r13
  unsigned int v28; // r10d
  __int64 v29; // rdi
  __int64 v30; // r9
  ULONG i; // edx
  unsigned int v32; // eax
  char v33; // r13
  char v34; // si
  KIRQL v35; // r14
  bool v36; // zf
  unsigned int v38; // r10d
  char *v39; // rdi
  _DWORD *v40; // r8
  unsigned int v41; // r9d
  __int64 v42; // rcx
  signed __int64 v43; // rax
  __int64 v44; // rdi
  __int64 v45; // rcx
  PVOID v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  int *v50; // rax
  int v51; // edi
  KIRQL v52; // r10
  unsigned int v53; // r9d
  __int64 v54; // rdx
  __int64 v55; // rcx
  unsigned __int16 v56; // r8
  NTSTATUS PhysicalDescriptor; // eax
  const struct _TlgProvider_t *v58; // rcx
  const char *v59; // r8
  __int64 v60; // rcx
  _QWORD *v61; // r8
  int v62; // r9d
  const char *v63; // r8
  int v64; // r9d
  __int64 v65; // rdx
  __int64 v66; // rax
  unsigned int *v67; // rcx
  __int64 v68; // rcx
  int *v69; // rcx
  int v70; // ecx
  _DEVICE_OBJECT *v71; // r15
  ULONG v72; // esi
  __int64 v73; // rcx
  PVOID v74; // rax
  NTSTATUS DeviceProperty; // eax
  __int64 v76; // r12
  __int64 v77; // rax
  int v78; // edx
  __int64 v79; // r15
  KIRQL v80; // al
  __int64 v81; // r13
  __int64 v82; // rax
  __int64 v83; // r15
  KIRQL v84; // al
  int v85; // edx
  __int64 HidclassCollection; // rcx
  __int64 v87; // rdx
  __int64 v88; // rax
  unsigned int *v89; // rcx
  unsigned int v90; // r13d
  __int64 v91; // rcx
  TraceLoggingHProvider v92; // rcx
  LPCGUID v93; // r8
  LPCGUID v94; // r9
  const char *v95; // r8
  __int64 v96; // rdx
  _BYTE *v97; // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-108h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-108h]
  int v100; // [rsp+40h] [rbp-E8h]
  char v101; // [rsp+44h] [rbp-E4h]
  KIRQL v102; // [rsp+45h] [rbp-E3h] BYREF
  char v103[2]; // [rsp+46h] [rbp-E2h] BYREF
  _DWORD *v104; // [rsp+48h] [rbp-E0h]
  __int16 v105; // [rsp+50h] [rbp-D8h] BYREF
  int v106; // [rsp+54h] [rbp-D4h]
  __int16 v107; // [rsp+58h] [rbp-D0h] BYREF
  unsigned int v108; // [rsp+5Ch] [rbp-CCh]
  ULONG OutputBuffer[2]; // [rsp+60h] [rbp-C8h] BYREF
  ULONG ResultLength[2]; // [rsp+68h] [rbp-C0h] BYREF
  int Src; // [rsp+70h] [rbp-B8h] BYREF
  char v112; // [rsp+74h] [rbp-B4h]
  __int16 v113; // [rsp+76h] [rbp-B2h]
  __int16 v114; // [rsp+78h] [rbp-B0h]
  __int16 v115; // [rsp+7Ah] [rbp-AEh]
  __int64 v116; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v117; // [rsp+88h] [rbp-A0h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+90h] [rbp-98h] BYREF
  __int16 *v119; // [rsp+B0h] [rbp-78h]
  __int64 v120; // [rsp+B8h] [rbp-70h]
  __int16 *v121; // [rsp+C0h] [rbp-68h]
  __int64 v122; // [rsp+C8h] [rbp-60h]
  __int64 *v123; // [rsp+D0h] [rbp-58h]
  __int64 v124; // [rsp+D8h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+E0h] [rbp-48h] BYREF

  v4 = a2;
  *(_QWORD *)OutputBuffer = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      46,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  v6 = *(_DWORD **)(v4 + 184);
  v104 = v6;
  v7 = v6[6];
  v106 = v7;
  v101 = 0;
  if ( !*(_BYTE *)(a1 + 24) )
  {
    SetReport = -1073741585;
    v9 = a1 + 32;
    v59 = "Ioctl sent to FDO";
LABEL_233:
    v87 = v7;
    goto LABEL_234;
  }
  v8 = a1 + 32;
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
  v116 = v9;
  WPP_RECORDER_SF_qqL(*(_QWORD *)(v9 + 592), a2, a3, a4, BugCheckOnFailure, *(_QWORD *)(a1 + 80), v4, v7);
  if ( !*(_DWORD *)(v9 + 1624) || *(_DWORD *)(a1 + 36) != 3 )
  {
    SetReport = -1073741667;
    v59 = "Device not started";
    goto LABEL_233;
  }
  SetReport = 0;
  *(_QWORD *)(v4 + 56) = 0LL;
  if ( v7 >= 0xB0194 && v7 < 0xB01AC )
    goto LABEL_8;
  switch ( v7 )
  {
    case 0xB0193u:
      v25 = *(volatile void **)(v4 + 112);
      if ( v25 )
      {
        v26 = v6[2];
        v108 = v26;
        if ( *(_BYTE *)(v4 + 64) != (_BYTE)v7 + 109 )
          ProbeForWrite(v25, v26, v7 - 721299 + 1);
        v27 = *(void **)(v4 + 112);
        v28 = *(_DWORD *)(v8 + 8);
        v29 = 0LL;
        v117 = 0LL;
        v30 = *(_QWORD *)(v9 + 88);
        if ( v30 )
        {
          for ( i = 0; ; ++i )
          {
            ResultLength[1] = i;
            if ( i >= *(_DWORD *)(v9 + 96) )
              break;
            if ( *(unsigned __int8 *)(v30 + 40LL * i + 4) == v28 )
            {
              v29 = v30 + 40LL * i;
              v117 = v29;
              break;
            }
          }
        }
        if ( v29 )
        {
          if ( v26 < *(unsigned __int16 *)(v29 + 26) )
            SetReport = -1073741306;
          else
            v26 = *(unsigned __int16 *)(v29 + 26);
          memmove(v27, *(const void **)(v29 + 32), v26);
          v26 = *(unsigned __int16 *)(v29 + 26);
          v108 = v26;
        }
        else
        {
          TraceLoggingGetCollectionDescFailed(v9, v28);
          SetReport = -1073741762;
        }
        v100 = SetReport;
        *(_QWORD *)(v4 + 56) = v26;
      }
      else
      {
        SetReport = -1073741306;
        v100 = -1073741306;
        LOBYTE(v10) = 3;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v9 + 592),
          v10,
          4,
          49,
          (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
          6);
        TraceLoggingIrpIoctlFailed(v9, 721299LL, "Invalid buffer");
      }
LABEL_45:
      *(_DWORD *)(v4 + 48) = SetReport;
      IofCompleteRequest((PIRP)v4, 0);
      if ( v101 )
      {
        v34 = 0;
        v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 312));
        if ( *(int *)(v9 + 1716) <= 0 )
          HidpDbgBreak("Invalid InFlightIoCount");
        v36 = (*(_DWORD *)(v9 + 1716))-- == 1;
        if ( v36 && *(_BYTE *)(v9 + 1628) )
        {
          *(_BYTE *)(v9 + 1628) = 0;
          v34 = 1;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 312), v35);
        if ( v34 )
          HIDSM_AddEvent((PVOID)(v9 + 608));
        if ( _InterlockedDecrement((volatile signed __int32 *)(v9 + 1732)) < 0 )
          HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
        else
          PoFxIdleComponent(*(_QWORD *)(v9 + 600), 0LL, 2LL);
        SetReport = v100;
      }
      goto LABEL_56;
    case 0xB01ACu:
      v33 = 1;
      if ( v6[4] == 1 )
      {
        v97 = *(_BYTE **)(v4 + 24);
        if ( v97 )
        {
          *(_BYTE *)(v8 + 162) = *v97;
          goto LABEL_105;
        }
        v95 = "Null Buffer";
      }
      else
      {
        v95 = "Input size incorrect";
      }
      v96 = 721324LL;
LABEL_228:
      TraceLoggingIrpIoctlFailed(v9, v96, v95);
      SetReport = -1073741811;
LABEL_105:
      v100 = SetReport;
      goto LABEL_44;
    case 0xB01B0u:
      v33 = 1;
      if ( v6[4] == 4 )
      {
        v50 = *(int **)(v4 + 24);
        if ( v50 )
        {
          v51 = *v50;
          if ( (unsigned int)*v50 <= 0x186A0 )
          {
            v52 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1672));
            v102 = v52;
            *(_DWORD *)(v8 + 164) = 10000 * v51;
            v53 = 0;
            v54 = **(unsigned int **)(v9 + 200);
            if ( (_DWORD)v54 )
            {
              v55 = *(_QWORD *)(v9 + 216);
              do
              {
                if ( *(_DWORD *)(*(_QWORD *)v55 + 196LL) > v53 )
                  v53 = *(_DWORD *)(*(_QWORD *)v55 + 196LL);
                v55 += 8LL;
                --v54;
              }
              while ( v54 );
            }
            if ( v53 != *(_DWORD *)(v9 + 1652) )
            {
              *(_DWORD *)(v9 + 1652) = v53;
              HidFdoRunTimePolicyEngine(v9, &v102);
              v52 = v102;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1672), v52);
            goto LABEL_105;
          }
          v95 = "Timeout too long";
          v96 = 721328LL;
        }
        else
        {
          v95 = "Null Buffer";
          v96 = 721328LL;
        }
      }
      else
      {
        v95 = "Input size incorrect";
        v96 = 721328LL;
      }
      goto LABEL_228;
    case 0xB0233u:
      if ( v6[4] )
      {
        SetReport = -1073741808;
        v100 = -1073741808;
        TraceLoggingIrpIoctlFailed(v9, 721459LL, "Invalid input length");
      }
      else
      {
        SetReport = HidpFdoEnqueuePdoDeviceResetNotification(v9, a1 + 32, v4);
        v100 = SetReport;
        if ( SetReport == 259 )
          goto LABEL_56;
      }
      goto LABEL_45;
  }
LABEL_8:
  v12 = *(_QWORD *)(a1 + 96);
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 1764));
  PoFxActivateComponent(*(_QWORD *)(v12 + 632), 0LL, 2LL);
  v101 = 1;
  WPP_RECORDER_SF_qqc(
    *(_QWORD *)(v12 + 624),
    v13,
    v14,
    v15,
    BugCheckOnFailurea,
    *(_QWORD *)(v12 + 32),
    v4,
    **(_BYTE **)(v4 + 184));
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 344));
  v17 = *(_DWORD *)(v12 + 1656);
  if ( v17 == 1 )
  {
    ++*(_DWORD *)(v12 + 1748);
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
      v60 = v4 + 168;
      v61 = *(_QWORD **)(v12 + 360);
      *(_QWORD *)(v4 + 168) = v12 + 352;
      *(_QWORD *)(v4 + 176) = v61;
      if ( *v61 != v12 + 352 )
        __fastfail(3u);
      *v61 = v60;
      *(_QWORD *)(v12 + 360) = v60;
    }
    ++*(_DWORD *)(v12 + 368);
    *(_QWORD *)(v4 + 120) = a1;
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
    SetReport = 259;
  }
  else
  {
    SetReport = -1073741811;
  }
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 344), v16);
  if ( SetReport < 0 )
  {
    HidpFdoReleasePoFxPowerReferenceWithTag(v12 + 32, 8LL);
    v101 = 0;
  }
  v100 = SetReport;
  if ( SetReport )
  {
    if ( SetReport == 259 )
      goto LABEL_56;
    goto LABEL_45;
  }
  if ( v7 == 721320 )
  {
    v18 = *(void **)(v4 + 24);
    if ( v18 )
    {
      v19 = v104[2];
      v106 = v19;
      v20 = *(_DWORD *)(a1 + 40);
      v21 = 0LL;
      v22 = *(_QWORD *)(v9 + 88);
      if ( v22 )
      {
        v23 = 0LL;
        v24 = *(_DWORD *)(v9 + 96);
        if ( v24 )
        {
          while ( *(unsigned __int8 *)(v22 + 40 * v23 + 4) != v20 )
          {
            v23 = (unsigned int)(v23 + 1);
            if ( (unsigned int)v23 >= v24 )
              goto LABEL_38;
          }
          v21 = v22 + 40 * v23;
        }
      }
LABEL_38:
      if ( v21 )
      {
        Src = *(unsigned __int16 *)(v21 + 26);
        v112 = *(_BYTE *)(*(_QWORD *)(v9 + 8) + 296LL);
        v113 = *(_WORD *)(v9 + 32);
        v114 = *(_WORD *)(v9 + 34);
        v115 = *(_WORD *)(v9 + 36);
        if ( v19 < 0xC )
        {
          v32 = v19;
          SetReport = -1073741306;
          v19 = 12;
        }
        else
        {
          v19 = 12;
          v32 = 12;
          SetReport = 0;
        }
        memmove(v18, &Src, v32);
        v106 = 12;
      }
      else
      {
        TraceLoggingGetCollectionDescFailed(v9, v20);
        SetReport = -1073741762;
      }
      v100 = SetReport;
      *(_QWORD *)(v4 + 56) = v19;
      goto LABEL_43;
    }
    SetReport = -1073741811;
    v59 = "Invalid buffer";
    v87 = 721320LL;
    goto LABEL_234;
  }
  if ( v7 == 721308 )
  {
    v38 = *(_DWORD *)(a1 + 40);
    v39 = 0LL;
    v40 = *(_DWORD **)(v9 + 80);
    if ( v40 )
    {
      if ( v40 != MmBadPointer )
      {
        v10 = 0LL;
        v41 = *(_DWORD *)(v9 + 96);
        if ( v41 )
        {
          while ( v40[78 * (unsigned int)v10] != v38 )
          {
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= v41 )
              goto LABEL_71;
          }
          v39 = (char *)&v40[78 * (unsigned int)v10];
        }
      }
    }
LABEL_71:
    if ( v39 )
    {
      if ( v39[252] )
      {
        v89 = *(unsigned int **)(v4 + 24);
        if ( v89 && v104[4] >= 4u )
        {
          v90 = *v89;
          v91 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
          if ( v91 )
          {
            if ( v90 )
            {
              if ( v90 > 0x2710 )
                v90 = 10000;
              *((_DWORD *)v39 + 10) = v90;
              *(_BYTE *)(v91 + 109) = 0;
              StopPollingLoop(v39, 0LL);
              StartPollingLoop(v9, v39, 0LL);
            }
            else
            {
              *(_BYTE *)(v91 + 109) = 1;
            }
            SetReport = 0;
            v100 = 0;
          }
          else
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            LOBYTE(v10) = 3;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(v9 + 592),
              v10,
              4,
              52,
              (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
              97);
            v63 = "FsContext NULL";
            v65 = 721308LL;
LABEL_135:
            TraceLoggingIrpIoctlFailed(v9, v65, v63);
          }
          goto LABEL_43;
        }
        SetReport = -1073741306;
        v59 = "Invalid buffer size";
        v87 = 721308LL;
        goto LABEL_234;
      }
    }
    else
    {
      TraceLoggingGetClassCollectionFailed(v9, v38);
    }
    v100 = -1073741808;
    v42 = MEMORY[0xFFFFF78000000014];
    v43 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 1784), 0LL, 0LL);
    if ( !v43 || (v10 = v42 - v43, v42 - v43 > 864000000000LL) )
    {
      v58 = (const struct _TlgProvider_t *)_InterlockedExchange64((volatile __int64 *)(v9 + 1784), v42);
      if ( (unsigned int)dword_1C001A010 > 5 )
      {
        if ( TlgKeywordOn(v58, v10) )
        {
          v107 = *(_WORD *)(v9 + 32);
          v105 = *(_WORD *)(v9 + 34);
          LODWORD(v116) = 721308;
          v119 = &v107;
          v120 = 2LL;
          v121 = &v105;
          v122 = 2LL;
          v123 = &v116;
          v124 = 4LL;
          TlgCreateSz(&pDesc, "Cannot find collection for poll");
          TlgWrite(v92, &unk_1C00165BC, v93, v94, 6u, &pData);
        }
      }
    }
    SetReport = -1073741808;
    goto LABEL_43;
  }
  if ( v7 != 721342 )
  {
    if ( v7 <= 0x294140 )
    {
      if ( v7 == 2703680 )
      {
        HidclassCollection = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
        if ( HidclassCollection )
        {
          if ( v104[2] >= 4u )
          {
            SetReport = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(HidclassCollection + 264), OutputBuffer);
            v100 = SetReport;
            if ( SetReport >= 0 )
            {
              **(_DWORD **)(v4 + 24) = OutputBuffer[0];
              *(_QWORD *)(v4 + 56) = 4LL;
            }
            goto LABEL_43;
          }
          SetReport = -1073741306;
          *(_QWORD *)(v4 + 56) = 4LL;
          v59 = "Invalid Buffer";
          v87 = 2703680LL;
        }
        else
        {
          SetReport = -1073741667;
          v59 = "Cannot find collection";
          v87 = 2703680LL;
        }
        goto LABEL_234;
      }
      v10 = 0x1C0000000uLL;
      switch ( v7 )
      {
        case 0xB0190u:
        case 0xB0194u:
          LOBYTE(v10) = 3;
          WPP_RECORDER_SF_L(
            *(_QWORD *)(v9 + 592),
            v10,
            4,
            50,
            (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
            v7);
          SetReport = -1073741822;
          v100 = -1073741822;
          goto LABEL_43;
        case 0xB0191u:
        case 0xB0192u:
        case 0xB0195u:
        case 0xB01A2u:
        case 0xB01A6u:
          SetReport = HidpGetSetReport(a1, v4, (unsigned int)v104[6], v103);
          v100 = SetReport;
          if ( !v103[0] )
            goto LABEL_45;
          goto LABEL_56;
        case 0xB0197u:
          if ( !*(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL) )
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            v62 = 51;
            goto LABEL_130;
          }
          HidpFlushReportQueue();
          SetReport = 0;
          v100 = 0;
          goto LABEL_43;
        case 0xB0198u:
          v66 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
          if ( v66 && *(_BYTE *)(v66 + 252) )
          {
            v10 = *(_QWORD *)(v4 + 24);
            if ( v10 && v104[2] >= 4u )
            {
              *(_DWORD *)v10 = *(_DWORD *)(v66 + 40);
              *(_QWORD *)(v4 + 56) = 4LL;
              SetReport = 0;
              v100 = 0;
              goto LABEL_43;
            }
            SetReport = -1073741306;
            v59 = "Invalid buffer size";
          }
          else
          {
            SetReport = -1073741808;
            v59 = "Cannot find collection for poll";
          }
          goto LABEL_233;
        case 0xB019Au:
          PhysicalDescriptor = HidpGetPhysicalDescriptor(a1, v4);
          goto LABEL_108;
        case 0xB019Eu:
          v71 = **(_DEVICE_OBJECT ***)(a1 + 96);
          v72 = v104[2];
          v73 = *(_QWORD *)(v4 + 8);
          if ( v73 )
          {
            if ( (*(_BYTE *)(v73 + 10) & 5) != 0 )
              v74 = *(PVOID *)(v73 + 24);
            else
              v74 = MmMapLockedPagesSpecifyCache((PMDL)v73, 0, MmCached, 0LL, 0, 0x40000010u);
          }
          else
          {
            v74 = 0LL;
          }
          if ( v74 && v72 )
          {
            DeviceProperty = IoGetDeviceProperty(v71, DevicePropertyHardwareID, v72, v74, ResultLength);
            SetReport = DeviceProperty;
            v100 = DeviceProperty;
            if ( DeviceProperty < 0 )
              TraceLoggingIrpIoctlFailedWithStatus(v9, v7, (unsigned int)DeviceProperty);
            else
              *(_QWORD *)(v4 + 56) = ResultLength[0];
          }
          else
          {
            SetReport = -1073741592;
            v100 = -1073741592;
            TraceLoggingIrpIoctlFailedWithStatus(v9, v7, 3221225704LL);
          }
          goto LABEL_43;
        case 0xB01A0u:
          v10 = *(_QWORD *)(v4 + 24);
          if ( !v10 || v104[2] < 4u )
            goto LABEL_148;
          v68 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
          if ( v68 )
          {
            *(_DWORD *)v10 = *(_DWORD *)(v68 + 84);
            *(_QWORD *)(v4 + 56) = 4LL;
            SetReport = 0;
            v100 = 0;
          }
          else
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            LOBYTE(v10) = 3;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(v9 + 592),
              v10,
              4,
              53,
              (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
              97);
          }
          goto LABEL_43;
        case 0xB01A4u:
          v69 = *(int **)(v4 + 24);
          if ( !v69 || v104[4] < 4u )
            goto LABEL_148;
          v70 = *v69;
          v10 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
          if ( !v10 )
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            v62 = 54;
            goto LABEL_130;
          }
          if ( (unsigned int)(v70 - 2) <= 0x1FE )
          {
            *(_DWORD *)(v10 + 84) = v70;
            SetReport = 0;
            v100 = 0;
            goto LABEL_43;
          }
          SetReport = -1073741811;
          v59 = "Invalid input report queue size";
          goto LABEL_233;
        case 0xB01BAu:
          v56 = 14;
          goto LABEL_107;
        case 0xB01C2u:
          v56 = 16;
LABEL_107:
          PhysicalDescriptor = HidpGetDeviceString((_QWORD *)v9, (_IRP *)v4, v56);
          goto LABEL_108;
        case 0xB01E2u:
          v67 = *(unsigned int **)(v4 + 24);
          if ( !v67 || v104[4] < 4u )
          {
LABEL_148:
            SetReport = -1073741811;
            v59 = "Invalid buffer";
            goto LABEL_233;
          }
          PhysicalDescriptor = HidpGetIndexedString(v9, v4, *v67);
LABEL_108:
          SetReport = PhysicalDescriptor;
          goto LABEL_56;
        case 0xB01E6u:
          PhysicalDescriptor = HidpGetMsGenreDescriptor(v9, v4);
          goto LABEL_108;
        case 0xB020Bu:
          v76 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
          if ( !v76 )
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            v62 = 55;
            goto LABEL_130;
          }
          v77 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
          v79 = v77;
          if ( !v77 )
          {
            SetReport = -1073741823;
            v100 = -1073741823;
            v64 = 56;
            goto LABEL_132;
          }
          if ( *(_BYTE *)(v76 + 110) )
          {
            v80 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v77 + 304));
            ++*(_DWORD *)(v76 + 112);
            ++*(_DWORD *)(v79 + 296);
            KeReleaseSpinLock((PKSPIN_LOCK)(v79 + 304), v80);
          }
          else
          {
            TraceLoggingIrpIoctlFailed(v9, v7, "Secure open not enabled");
            SetReport = -1073741727;
            v100 = -1073741727;
          }
          goto LABEL_43;
        case 0xB020Fu:
          v81 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
          if ( !v81 )
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            v62 = 57;
LABEL_130:
            LOBYTE(v10) = 3;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(v9 + 592),
              v10,
              4,
              v62,
              (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
              97);
            v63 = "FsContext NULL";
            goto LABEL_133;
          }
          v82 = GetHidclassCollection(v9, *(unsigned int *)(v8 + 8));
          v83 = v82;
          if ( !v82 )
          {
            SetReport = -1073741823;
            v100 = -1073741823;
            v64 = 58;
LABEL_132:
            LOBYTE(v78) = 3;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(v9 + 592),
              v78,
              4,
              v64,
              (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
              1);
            v63 = "Cannot find collection";
LABEL_133:
            v65 = v7;
            goto LABEL_135;
          }
          if ( *(_BYTE *)(v81 + 110) )
          {
            v84 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v82 + 304));
            v85 = *(_DWORD *)(v81 + 112);
            if ( v85 )
            {
              *(_DWORD *)(v81 + 112) = v85 - 1;
              --*(_DWORD *)(v83 + 296);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v83 + 304), v84);
            goto LABEL_43;
          }
          SetReport = -1073741727;
          v59 = "Secure open not enabled";
          break;
        default:
          goto LABEL_198;
      }
      goto LABEL_233;
    }
    if ( v7 == 2703684 )
    {
      v88 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
      if ( !v88 )
      {
        SetReport = -1073741667;
        v59 = "Cannot find collection";
        v87 = 2703684LL;
LABEL_234:
        v100 = SetReport;
        TraceLoggingIrpIoctlFailed(v9, v87, v59);
        goto LABEL_43;
      }
      SetReport = QueuePowerEventIrp(v88, v4);
      v100 = SetReport;
      if ( SetReport == 259 )
      {
        v33 = 0;
        HidpFdoResumeIdleForIo(v9);
LABEL_44:
        if ( !v33 )
          goto LABEL_56;
        goto LABEL_45;
      }
    }
    else
    {
LABEL_198:
      LOBYTE(v10) = 3;
      WPP_RECORDER_SF_L(
        *(_QWORD *)(v9 + 592),
        v10,
        4,
        59,
        (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
        v7);
      SetReport = -1073741808;
      v100 = -1073741808;
    }
LABEL_43:
    v33 = 1;
    goto LABEL_44;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      8,
      15,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids);
  }
  v44 = *(_QWORD *)(v4 + 184);
  v45 = *(_QWORD *)(v4 + 8);
  if ( v45 )
  {
    if ( (*(_BYTE *)(v45 + 10) & 5) != 0 )
      v46 = *(PVOID *)(v45 + 24);
    else
      v46 = MmMapLockedPagesSpecifyCache((PMDL)v45, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  else
  {
    v46 = 0LL;
  }
  *(_QWORD *)(v4 + 112) = v46;
  if ( v46 )
  {
    *(_BYTE *)(v44 - 72) = 15;
    *(_DWORD *)(v44 - 48) = 720915;
    *(_DWORD *)(v44 - 64) = *(_DWORD *)(v44 + 8);
    *(_QWORD *)(v44 - 40) = 67698703LL;
    v47 = *(_QWORD *)v9;
    v48 = *(_QWORD *)(*(_QWORD *)v9 + 64LL);
    v49 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v49 - 16) = HidpAsynchronousCallCompletion;
    *(_QWORD *)(v49 - 8) = v48 + 32;
    *(_BYTE *)(v49 - 69) = -32;
    SetReport = HidpCallDriver(v47, v4);
  }
  else
  {
    SetReport = -1073741592;
    *(_DWORD *)(v4 + 48) = -1073741592;
    IofCompleteRequest((PIRP)v4, 0);
    HidpFdoResumeIdleForIo(v9);
  }
  if ( SetReport < 0 )
    TraceLoggingIrpIoctlFailedWithStatus(v9, 720915LL, (unsigned int)SetReport);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      8,
      16,
      (__int64)&WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids);
  }
LABEL_56:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      4,
      60,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  return (unsigned int)SetReport;
}
