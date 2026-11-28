/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C0002CE0
 * Callers:
 *     HidpMajorHandler @ 0x1C0002940 (HidpMajorHandler.c)
 * Callees:
 *     HidpGetDeviceString @ 0x1C00017A0 (HidpGetDeviceString.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0003570 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0003FE0 (WPP_RECORDER_SF_qqc.c)
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     HidpCallDriver @ 0x1C0004640 (HidpCallDriver.c)
 *     HIDSM_AddEvent @ 0x1C0005970 (HIDSM_AddEvent.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00060DC (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpGetSetReport @ 0x1C00062F0 (HidpGetSetReport.c)
 *     GetHidclassCollection @ 0x1C0006E90 (GetHidclassCollection.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0007140 (HidFdoRunTimePolicyEngine.c)
 *     _TlgKeywordOn @ 0x1C0007488 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     memmove @ 0x1C0007A00 (memmove.c)
 *     _TlgWrite @ 0x1C000D868 (_TlgWrite.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C000E1D4 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000E2BC (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_L @ 0x1C000E398 (WPP_RECORDER_SF_L.c)
 *     WPP_RECORDER_SF_qqLdl @ 0x1C000EA88 (WPP_RECORDER_SF_qqLdl.c)
 *     _TlgCreateSz @ 0x1C000ECD4 (_TlgCreateSz.c)
 *     HidpDbgBreak @ 0x1C000FAEC (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C000FC1C (HidpFlushReportQueue.c)
 *     HidpGetIndexedString @ 0x1C000FC78 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000FD54 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C000FE14 (HidpGetPhysicalDescriptor.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0010048 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001010C (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C0011D3C (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C0011E04 (StopPollingLoop.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0012F20 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C00138E0 (QueuePowerEventIrp.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0014050 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0015350 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r14
  _DWORD *v6; // r12
  unsigned int v7; // edi
  __int64 v8; // r15
  __int64 v9; // rbx
  ULONGLONG v10; // rdx
  int v11; // r8d
  NTSTATUS SetReport; // esi
  __int64 v13; // r12
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  KIRQL v17; // dl
  int v18; // eax
  void *v19; // r12
  unsigned int v20; // edi
  unsigned int v21; // r10d
  __int64 v22; // rsi
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned int v25; // r8d
  volatile void *v26; // rcx
  unsigned int v27; // r12d
  void *v28; // r13
  unsigned int v29; // r10d
  __int64 v30; // rdi
  __int64 v31; // r9
  unsigned int i; // edx
  unsigned int v33; // eax
  char v34; // r13
  char v35; // r14
  KIRQL v36; // r15
  bool v37; // zf
  unsigned int v39; // r10d
  char *v40; // rsi
  _DWORD *v41; // r8
  unsigned int v42; // r9d
  __int64 v43; // rcx
  signed __int64 v44; // rax
  __int64 v45; // rdi
  __int64 v46; // rcx
  PVOID v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  int *v51; // rax
  int v52; // edi
  KIRQL v53; // r10
  unsigned int v54; // r9d
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned __int16 v57; // r8
  NTSTATUS PhysicalDescriptor; // eax
  const struct _TlgProvider_t *v59; // rcx
  const char *v60; // r8
  _QWORD *v61; // rcx
  _QWORD *v62; // r8
  int v63; // r9d
  const char *v64; // r8
  int v65; // r9d
  __int64 v66; // rdx
  __int64 v67; // rax
  unsigned int *v68; // rcx
  __int64 v69; // rcx
  int *v70; // rcx
  int v71; // ecx
  _DEVICE_OBJECT *v72; // r15
  ULONG v73; // esi
  __int64 v74; // rcx
  PVOID v75; // rax
  NTSTATUS DeviceProperty; // eax
  __int64 v77; // r12
  __int64 v78; // rax
  int v79; // edx
  __int64 v80; // r15
  KIRQL v81; // al
  __int64 v82; // r13
  __int64 v83; // rax
  __int64 v84; // r15
  KIRQL v85; // al
  int v86; // edx
  __int64 HidclassCollection; // rcx
  __int64 v88; // rdx
  __int64 v89; // rax
  unsigned int *v90; // rcx
  unsigned int v91; // r13d
  __int64 v92; // rcx
  TraceLoggingHProvider v93; // rcx
  LPCGUID v94; // r8
  LPCGUID v95; // r9
  int v96; // eax
  signed __int32 v97; // r13d
  char v98; // cc
  char v99; // r13
  const char *v100; // r8
  __int64 v101; // rdx
  _BYTE *v102; // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-128h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-128h]
  int v105; // [rsp+50h] [rbp-F8h]
  char v106; // [rsp+54h] [rbp-F4h]
  KIRQL v107; // [rsp+55h] [rbp-F3h] BYREF
  char v108[2]; // [rsp+56h] [rbp-F2h] BYREF
  _DWORD *v109; // [rsp+58h] [rbp-F0h]
  __int16 v110; // [rsp+60h] [rbp-E8h] BYREF
  __int16 v111; // [rsp+64h] [rbp-E4h] BYREF
  int v112; // [rsp+68h] [rbp-E0h]
  unsigned int v113; // [rsp+6Ch] [rbp-DCh]
  ULONG ResultLength; // [rsp+70h] [rbp-D8h] BYREF
  ULONG OutputBuffer[2]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v116; // [rsp+80h] [rbp-C8h] BYREF
  unsigned int v117; // [rsp+88h] [rbp-C0h]
  int Src; // [rsp+90h] [rbp-B8h] BYREF
  char v119; // [rsp+94h] [rbp-B4h]
  __int16 v120; // [rsp+96h] [rbp-B2h]
  __int16 v121; // [rsp+98h] [rbp-B0h]
  __int16 v122; // [rsp+9Ah] [rbp-AEh]
  __int64 v123; // [rsp+A0h] [rbp-A8h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+B0h] [rbp-98h] BYREF
  __int16 *v125; // [rsp+D0h] [rbp-78h]
  __int64 v126; // [rsp+D8h] [rbp-70h]
  __int16 *v127; // [rsp+E0h] [rbp-68h]
  __int64 v128; // [rsp+E8h] [rbp-60h]
  __int64 *v129; // [rsp+F0h] [rbp-58h]
  __int64 v130; // [rsp+F8h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+100h] [rbp-48h] BYREF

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
      (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids);
  }
  v6 = *(_DWORD **)(v4 + 184);
  v109 = v6;
  v7 = v6[6];
  v112 = v7;
  v106 = 0;
  if ( !*(_BYTE *)(a1 + 24) )
  {
    SetReport = -1073741585;
    v9 = a1 + 32;
    v60 = "Ioctl sent to FDO";
LABEL_241:
    v88 = v7;
    goto LABEL_242;
  }
  v8 = a1 + 32;
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
  v116 = v9;
  WPP_RECORDER_SF_qqL(*(_QWORD *)(v9 + 592), a2, a3, a4, BugCheckOnFailure, *(_QWORD *)(a1 + 80), v4, v7);
  if ( !*(_DWORD *)(v9 + 1624) || *(_DWORD *)(a1 + 36) != 3 )
  {
    SetReport = -1073741667;
    v60 = "Device not started";
    goto LABEL_241;
  }
  SetReport = 0;
  *(_QWORD *)(v4 + 56) = 0LL;
  if ( v7 >= 0xB0194 && v7 < 0xB01AC )
    goto LABEL_8;
  if ( v7 != 721299 )
  {
    switch ( v7 )
    {
      case 0xB01ACu:
        v34 = 1;
        if ( v6[4] == 1 )
        {
          v102 = *(_BYTE **)(v4 + 24);
          if ( v102 )
          {
            *(_BYTE *)(v8 + 162) = *v102;
            goto LABEL_104;
          }
          v100 = "Null Buffer";
          v101 = 721324LL;
        }
        else
        {
          v100 = "Input size incorrect";
          v101 = 721324LL;
        }
        break;
      case 0xB01B0u:
        v34 = 1;
        if ( v6[4] == 4 )
        {
          v51 = *(int **)(v4 + 24);
          if ( v51 )
          {
            v52 = *v51;
            if ( (unsigned int)*v51 <= 0x186A0 )
            {
              v53 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1672));
              v107 = v53;
              *(_DWORD *)(v8 + 164) = 10000 * v52;
              v54 = 0;
              v55 = **(unsigned int **)(v9 + 200);
              if ( (_DWORD)v55 )
              {
                v56 = *(_QWORD *)(v9 + 216);
                do
                {
                  if ( *(_DWORD *)(*(_QWORD *)v56 + 196LL) > v54 )
                    v54 = *(_DWORD *)(*(_QWORD *)v56 + 196LL);
                  v56 += 8LL;
                  --v55;
                }
                while ( v55 );
              }
              if ( v54 != *(_DWORD *)(v9 + 1652) )
              {
                *(_DWORD *)(v9 + 1652) = v54;
                HidFdoRunTimePolicyEngine(v9, &v107);
                v53 = v107;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1672), v53);
              goto LABEL_104;
            }
            v100 = "Timeout too long";
          }
          else
          {
            v100 = "Null Buffer";
          }
        }
        else
        {
          v100 = "Input size incorrect";
        }
        v101 = 721328LL;
        break;
      case 0xB0233u:
        if ( v6[4] )
        {
          SetReport = -1073741808;
          v105 = -1073741808;
          TraceLoggingIrpIoctlFailed(v9, 721459LL, "Invalid input length");
        }
        else
        {
          SetReport = HidpFdoEnqueuePdoDeviceResetNotification(v9, a1 + 32, v4);
          v105 = SetReport;
          if ( SetReport == 259 )
            goto LABEL_56;
        }
        goto LABEL_45;
      case 0xB025Bu:
        v97 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 200), 1u);
        v98 = (v97 + 1 < 0) ^ __OFADD__(1, v97) | (v97 == -1);
        v99 = v97 + 1;
        if ( v98 )
        {
          SetReport = -1073741436;
          v105 = -1073741436;
          WPP_RECORDER_SF_qqLdl(
            *(_QWORD *)(v9 + 592),
            v10,
            v11,
            48,
            BugCheckOnFailurea,
            *(_QWORD *)(v8 + 48),
            v4,
            91,
            132,
            v99);
        }
        else
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag(v9, 16LL);
          v105 = 0;
        }
        goto LABEL_43;
      case 0xB025Fu:
        v96 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 200));
        if ( v96 < 0 )
        {
          SetReport = -1073741436;
          v105 = -1073741436;
          WPP_RECORDER_SF_qqLdl(
            *(_QWORD *)(v9 + 592),
            v10,
            v11,
            49,
            BugCheckOnFailurea,
            *(_QWORD *)(a1 + 80),
            v4,
            95,
            132,
            v96);
        }
        else
        {
          HidpFdoReleasePoFxPowerReferenceWithTag(v9, 16LL);
          v105 = 0;
        }
        v34 = 1;
LABEL_44:
        if ( !v34 )
          goto LABEL_56;
        goto LABEL_45;
      default:
LABEL_8:
        v13 = *(_QWORD *)(a1 + 96);
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 1764));
        PoFxActivateComponent(*(_QWORD *)(v13 + 632), 0LL, 2LL);
        v106 = 1;
        WPP_RECORDER_SF_qqc(
          *(_QWORD *)(v13 + 624),
          v14,
          v15,
          v16,
          BugCheckOnFailurea,
          *(_QWORD *)(v13 + 32),
          v4,
          **(_BYTE **)(v4 + 184));
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 344));
        v18 = *(_DWORD *)(v13 + 1656);
        if ( v18 == 1 )
        {
          ++*(_DWORD *)(v13 + 1748);
          goto LABEL_10;
        }
        if ( v18 )
        {
          if ( v18 != 2 )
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
            v61 = (_QWORD *)(v4 + 168);
            v62 = *(_QWORD **)(v13 + 360);
            if ( *v62 != v13 + 352 )
              __fastfail(3u);
            *v61 = v13 + 352;
            *(_QWORD *)(v4 + 176) = v62;
            *v62 = v61;
            *(_QWORD *)(v13 + 360) = v61;
          }
          ++*(_DWORD *)(v13 + 368);
          *(_QWORD *)(v4 + 120) = a1;
          *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
          SetReport = 259;
        }
        else
        {
          SetReport = -1073741811;
        }
LABEL_10:
        KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 344), v17);
        if ( SetReport < 0 )
        {
          HidpFdoReleasePoFxPowerReferenceWithTag(v13 + 32, 8LL);
          v106 = 0;
        }
        v105 = SetReport;
        if ( SetReport )
        {
          if ( SetReport == 259 )
            goto LABEL_56;
          goto LABEL_45;
        }
        if ( v7 == 721320 )
        {
          v19 = *(void **)(v4 + 24);
          if ( v19 )
          {
            v20 = v109[2];
            v112 = v20;
            v21 = *(_DWORD *)(a1 + 40);
            v22 = 0LL;
            v23 = *(_QWORD *)(v9 + 88);
            if ( v23 )
            {
              v24 = 0LL;
              v25 = *(_DWORD *)(v9 + 96);
              if ( v25 )
              {
                while ( *(unsigned __int8 *)(v23 + 40 * v24 + 4) != v21 )
                {
                  v24 = (unsigned int)(v24 + 1);
                  if ( (unsigned int)v24 >= v25 )
                    goto LABEL_38;
                }
                v22 = v23 + 40 * v24;
              }
            }
LABEL_38:
            if ( v22 )
            {
              Src = *(unsigned __int16 *)(v22 + 26);
              v119 = *(_BYTE *)(*(_QWORD *)(v9 + 8) + 296LL);
              v120 = *(_WORD *)(v9 + 32);
              v121 = *(_WORD *)(v9 + 34);
              v122 = *(_WORD *)(v9 + 36);
              if ( v20 < 0xC )
              {
                v33 = v20;
                SetReport = -1073741306;
                v20 = 12;
              }
              else
              {
                v20 = 12;
                v33 = 12;
                SetReport = 0;
              }
              memmove(v19, &Src, v33);
              v112 = 12;
            }
            else
            {
              TraceLoggingGetCollectionDescFailed(v9, v21);
              SetReport = -1073741762;
            }
            v105 = SetReport;
            *(_QWORD *)(v4 + 56) = v20;
            goto LABEL_43;
          }
          SetReport = -1073741811;
          v60 = "Invalid buffer";
          v88 = 721320LL;
          goto LABEL_242;
        }
        if ( v7 == 721308 )
        {
          v39 = *(_DWORD *)(a1 + 40);
          v40 = 0LL;
          v41 = *(_DWORD **)(v9 + 80);
          if ( v41 )
          {
            if ( v41 != MmBadPointer )
            {
              v10 = 0LL;
              v42 = *(_DWORD *)(v9 + 96);
              if ( v42 )
              {
                while ( v41[78 * (unsigned int)v10] != v39 )
                {
                  v10 = (unsigned int)(v10 + 1);
                  if ( (unsigned int)v10 >= v42 )
                    goto LABEL_73;
                }
                v40 = (char *)&v41[78 * (unsigned int)v10];
              }
            }
          }
LABEL_73:
          if ( v40 )
          {
            if ( v40[252] )
            {
              v90 = *(unsigned int **)(v4 + 24);
              if ( v90 && v109[4] >= 4u )
              {
                v91 = *v90;
                v92 = *(_QWORD *)(*((_QWORD *)v109 + 6) + 24LL);
                if ( v92 )
                {
                  if ( v91 )
                  {
                    if ( v91 > 0x2710 )
                      v91 = 10000;
                    *((_DWORD *)v40 + 10) = v91;
                    *(_BYTE *)(v92 + 109) = 0;
                    StopPollingLoop(v40, 0LL);
                    StartPollingLoop(v9, v40, 0LL);
                  }
                  else
                  {
                    *(_BYTE *)(v92 + 109) = 1;
                  }
                  SetReport = 0;
                  v105 = 0;
                }
                else
                {
                  SetReport = -1073741727;
                  v105 = -1073741727;
                  LOBYTE(v10) = 3;
                  WPP_RECORDER_SF_d(
                    *(_QWORD *)(v9 + 592),
                    v10,
                    4,
                    54,
                    (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
                    97);
                  v64 = "FsContext NULL";
                  v66 = 721308LL;
LABEL_136:
                  TraceLoggingIrpIoctlFailed(v9, v66, v64);
                }
                goto LABEL_43;
              }
              SetReport = -1073741306;
              v60 = "Invalid buffer size";
              v88 = 721308LL;
              goto LABEL_242;
            }
          }
          else
          {
            TraceLoggingGetClassCollectionFailed(v9, v39);
          }
          v105 = -1073741808;
          v43 = MEMORY[0xFFFFF78000000014];
          v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 1792), 0LL, 0LL);
          if ( !v44 || (v10 = v43 - v44, v43 - v44 > 864000000000LL) )
          {
            v59 = (const struct _TlgProvider_t *)_InterlockedExchange64((volatile __int64 *)(v9 + 1792), v43);
            if ( (unsigned int)dword_1C001A010 > 5 )
            {
              if ( TlgKeywordOn(v59, v10) )
              {
                v110 = *(_WORD *)(v9 + 32);
                v111 = *(_WORD *)(v9 + 34);
                LODWORD(v116) = 721308;
                v125 = &v110;
                v126 = 2LL;
                v127 = &v111;
                v128 = 2LL;
                v129 = &v116;
                v130 = 4LL;
                TlgCreateSz(&pDesc, "Cannot find collection for poll");
                TlgWrite(v93, &unk_1C00165D4, v94, v95, 6u, &pData);
              }
            }
          }
          SetReport = -1073741808;
          goto LABEL_43;
        }
        if ( v7 <= 0x294140 )
        {
          if ( v7 == 2703680 )
          {
            HidclassCollection = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
            if ( HidclassCollection )
            {
              if ( v109[2] >= 4u )
              {
                SetReport = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(HidclassCollection + 264), OutputBuffer);
                v105 = SetReport;
                if ( SetReport >= 0 )
                {
                  **(_DWORD **)(v4 + 24) = OutputBuffer[0];
                  *(_QWORD *)(v4 + 56) = 4LL;
                }
                goto LABEL_43;
              }
              SetReport = -1073741306;
              *(_QWORD *)(v4 + 56) = 4LL;
              v60 = "Invalid Buffer";
              v88 = 2703680LL;
            }
            else
            {
              SetReport = -1073741667;
              v60 = "Cannot find collection";
              v88 = 2703680LL;
            }
            goto LABEL_242;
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
                52,
                (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
                v7);
              SetReport = -1073741822;
              v105 = -1073741822;
              goto LABEL_43;
            case 0xB0191u:
            case 0xB0192u:
            case 0xB0195u:
            case 0xB01A2u:
            case 0xB01A6u:
              SetReport = HidpGetSetReport(a1, v4, (unsigned int)v109[6], v108);
              v105 = SetReport;
              if ( !v108[0] )
                goto LABEL_45;
              goto LABEL_56;
            case 0xB0197u:
              if ( !*(_QWORD *)(*((_QWORD *)v109 + 6) + 24LL) )
              {
                SetReport = -1073741727;
                v105 = -1073741727;
                v63 = 53;
                goto LABEL_131;
              }
              HidpFlushReportQueue();
              SetReport = 0;
              v105 = 0;
              goto LABEL_43;
            case 0xB0198u:
              v67 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
              if ( v67 && *(_BYTE *)(v67 + 252) )
              {
                v10 = *(_QWORD *)(v4 + 24);
                if ( v10 && v109[2] >= 4u )
                {
                  *(_DWORD *)v10 = *(_DWORD *)(v67 + 40);
                  *(_QWORD *)(v4 + 56) = 4LL;
                  SetReport = 0;
                  v105 = 0;
                  goto LABEL_43;
                }
                SetReport = -1073741306;
                v60 = "Invalid buffer size";
              }
              else
              {
                SetReport = -1073741808;
                v60 = "Cannot find collection for poll";
              }
              goto LABEL_241;
            case 0xB019Au:
              PhysicalDescriptor = HidpGetPhysicalDescriptor(a1, v4);
              goto LABEL_109;
            case 0xB019Eu:
              v72 = **(_DEVICE_OBJECT ***)(a1 + 96);
              v73 = v109[2];
              v74 = *(_QWORD *)(v4 + 8);
              if ( v74 )
              {
                if ( (*(_BYTE *)(v74 + 10) & 5) != 0 )
                  v75 = *(PVOID *)(v74 + 24);
                else
                  v75 = MmMapLockedPagesSpecifyCache((PMDL)v74, 0, MmCached, 0LL, 0, 0x40000010u);
              }
              else
              {
                v75 = 0LL;
              }
              if ( v75 && v73 )
              {
                DeviceProperty = IoGetDeviceProperty(v72, DevicePropertyHardwareID, v73, v75, &ResultLength);
                SetReport = DeviceProperty;
                v105 = DeviceProperty;
                if ( DeviceProperty < 0 )
                  TraceLoggingIrpIoctlFailedWithStatus(v9, v7, (unsigned int)DeviceProperty);
                else
                  *(_QWORD *)(v4 + 56) = ResultLength;
              }
              else
              {
                SetReport = -1073741592;
                v105 = -1073741592;
                TraceLoggingIrpIoctlFailedWithStatus(v9, v7, 3221225704LL);
              }
              goto LABEL_43;
            case 0xB01A0u:
              v10 = *(_QWORD *)(v4 + 24);
              if ( !v10 || v109[2] < 4u )
                goto LABEL_152;
              v69 = *(_QWORD *)(*((_QWORD *)v109 + 6) + 24LL);
              if ( v69 )
              {
                *(_DWORD *)v10 = *(_DWORD *)(v69 + 84);
                *(_QWORD *)(v4 + 56) = 4LL;
                SetReport = 0;
                v105 = 0;
              }
              else
              {
                SetReport = -1073741727;
                v105 = -1073741727;
                LOBYTE(v10) = 3;
                WPP_RECORDER_SF_d(
                  *(_QWORD *)(v9 + 592),
                  v10,
                  4,
                  55,
                  (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
                  97);
              }
              goto LABEL_43;
            case 0xB01A4u:
              v70 = *(int **)(v4 + 24);
              if ( !v70 || v109[4] < 4u )
                goto LABEL_152;
              v71 = *v70;
              v10 = *(_QWORD *)(*((_QWORD *)v109 + 6) + 24LL);
              if ( !v10 )
              {
                SetReport = -1073741727;
                v105 = -1073741727;
                v63 = 56;
                goto LABEL_131;
              }
              if ( (unsigned int)(v71 - 2) <= 0x1FE )
              {
                *(_DWORD *)(v10 + 84) = v71;
                SetReport = 0;
                v105 = 0;
                goto LABEL_43;
              }
              SetReport = -1073741811;
              v60 = "Invalid input report queue size";
              goto LABEL_241;
            case 0xB01BAu:
              v57 = 14;
              goto LABEL_108;
            case 0xB01BEu:
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                LOBYTE(v10) = 5;
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v10,
                  8,
                  15,
                  (__int64)&WPP_d94cecce577e3565cfaaf32e67477623_Traceguids);
              }
              v45 = *(_QWORD *)(v4 + 184);
              v46 = *(_QWORD *)(v4 + 8);
              if ( v46 )
              {
                if ( (*(_BYTE *)(v46 + 10) & 5) != 0 )
                  v47 = *(PVOID *)(v46 + 24);
                else
                  v47 = MmMapLockedPagesSpecifyCache((PMDL)v46, 0, MmCached, 0LL, 0, 0x40000010u);
              }
              else
              {
                v47 = 0LL;
              }
              *(_QWORD *)(v4 + 112) = v47;
              if ( v47 )
              {
                *(_BYTE *)(v45 - 72) = 15;
                *(_DWORD *)(v45 - 48) = 720915;
                *(_DWORD *)(v45 - 64) = *(_DWORD *)(v45 + 8);
                *(_QWORD *)(v45 - 40) = 67698703LL;
                v48 = *(_QWORD *)v9;
                v49 = *(_QWORD *)(*(_QWORD *)v9 + 64LL);
                v50 = *(_QWORD *)(v4 + 184);
                *(_QWORD *)(v50 - 16) = HidpAsynchronousCallCompletion;
                *(_QWORD *)(v50 - 8) = v49 + 32;
                *(_BYTE *)(v50 - 69) = -32;
                SetReport = HidpCallDriver(v48, v4);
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
                  (__int64)&WPP_d94cecce577e3565cfaaf32e67477623_Traceguids);
              }
              goto LABEL_56;
            case 0xB01C2u:
              v57 = 16;
LABEL_108:
              PhysicalDescriptor = HidpGetDeviceString((_QWORD *)v9, (_IRP *)v4, v57);
              goto LABEL_109;
            case 0xB01E2u:
              v68 = *(unsigned int **)(v4 + 24);
              if ( !v68 || v109[4] < 4u )
              {
LABEL_152:
                SetReport = -1073741811;
                v60 = "Invalid buffer";
                goto LABEL_241;
              }
              PhysicalDescriptor = HidpGetIndexedString(v9, v4, *v68);
LABEL_109:
              SetReport = PhysicalDescriptor;
              goto LABEL_56;
            case 0xB01E6u:
              PhysicalDescriptor = HidpGetMsGenreDescriptor(v9, v4);
              goto LABEL_109;
            case 0xB020Bu:
              v77 = *(_QWORD *)(*((_QWORD *)v109 + 6) + 24LL);
              if ( !v77 )
              {
                SetReport = -1073741727;
                v105 = -1073741727;
                v63 = 57;
                goto LABEL_131;
              }
              v78 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
              v80 = v78;
              if ( !v78 )
              {
                SetReport = -1073741823;
                v105 = -1073741823;
                v65 = 58;
                goto LABEL_133;
              }
              if ( *(_BYTE *)(v77 + 110) )
              {
                v81 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v78 + 304));
                ++*(_DWORD *)(v77 + 112);
                ++*(_DWORD *)(v80 + 296);
                KeReleaseSpinLock((PKSPIN_LOCK)(v80 + 304), v81);
              }
              else
              {
                TraceLoggingIrpIoctlFailed(v9, v7, "Secure open not enabled");
                SetReport = -1073741727;
                v105 = -1073741727;
              }
              goto LABEL_43;
            case 0xB020Fu:
              v82 = *(_QWORD *)(*((_QWORD *)v109 + 6) + 24LL);
              if ( !v82 )
              {
                SetReport = -1073741727;
                v105 = -1073741727;
                v63 = 59;
LABEL_131:
                LOBYTE(v10) = 3;
                WPP_RECORDER_SF_d(
                  *(_QWORD *)(v9 + 592),
                  v10,
                  4,
                  v63,
                  (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
                  97);
                v64 = "FsContext NULL";
                goto LABEL_134;
              }
              v83 = GetHidclassCollection(v9, *(unsigned int *)(v8 + 8));
              v84 = v83;
              if ( !v83 )
              {
                SetReport = -1073741823;
                v105 = -1073741823;
                v65 = 60;
LABEL_133:
                LOBYTE(v79) = 3;
                WPP_RECORDER_SF_d(
                  *(_QWORD *)(v9 + 592),
                  v79,
                  4,
                  v65,
                  (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
                  1);
                v64 = "Cannot find collection";
LABEL_134:
                v66 = v7;
                goto LABEL_136;
              }
              if ( *(_BYTE *)(v82 + 110) )
              {
                v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v83 + 304));
                v86 = *(_DWORD *)(v82 + 112);
                if ( v86 )
                {
                  *(_DWORD *)(v82 + 112) = v86 - 1;
                  --*(_DWORD *)(v84 + 296);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)(v84 + 304), v85);
                goto LABEL_43;
              }
              SetReport = -1073741727;
              v60 = "Secure open not enabled";
              break;
            default:
              goto LABEL_202;
          }
          goto LABEL_241;
        }
        if ( v7 == 2703684 )
        {
          v89 = GetHidclassCollection(v9, *(unsigned int *)(a1 + 40));
          if ( !v89 )
          {
            SetReport = -1073741667;
            v60 = "Cannot find collection";
            v88 = 2703684LL;
LABEL_242:
            v105 = SetReport;
            TraceLoggingIrpIoctlFailed(v9, v88, v60);
            goto LABEL_43;
          }
          SetReport = QueuePowerEventIrp(v89, v4);
          v105 = SetReport;
          if ( SetReport == 259 )
          {
            v34 = 0;
            HidpFdoResumeIdleForIo(v9);
            goto LABEL_44;
          }
        }
        else
        {
LABEL_202:
          LOBYTE(v10) = 3;
          WPP_RECORDER_SF_L(
            *(_QWORD *)(v9 + 592),
            v10,
            4,
            61,
            (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
            v7);
          SetReport = -1073741808;
          v105 = -1073741808;
        }
LABEL_43:
        v34 = 1;
        goto LABEL_44;
    }
    TraceLoggingIrpIoctlFailed(v9, v101, v100);
    SetReport = -1073741811;
LABEL_104:
    v105 = SetReport;
    goto LABEL_44;
  }
  v26 = *(volatile void **)(v4 + 112);
  if ( v26 )
  {
    v27 = v6[2];
    v113 = v27;
    if ( *(_BYTE *)(v4 + 64) )
      ProbeForWrite(v26, v27, 1u);
    v28 = *(void **)(v4 + 112);
    v29 = *(_DWORD *)(v8 + 8);
    v30 = 0LL;
    v123 = 0LL;
    v31 = *(_QWORD *)(v9 + 88);
    if ( v31 )
    {
      for ( i = 0; ; ++i )
      {
        v117 = i;
        if ( i >= *(_DWORD *)(v9 + 96) )
          break;
        if ( *(unsigned __int8 *)(v31 + 40LL * i + 4) == v29 )
        {
          v30 = v31 + 40LL * i;
          v123 = v30;
          break;
        }
      }
    }
    if ( v30 )
    {
      if ( v27 < *(unsigned __int16 *)(v30 + 26) )
        SetReport = -1073741306;
      else
        v27 = *(unsigned __int16 *)(v30 + 26);
      memmove(v28, *(const void **)(v30 + 32), v27);
      v27 = *(unsigned __int16 *)(v30 + 26);
      v113 = v27;
    }
    else
    {
      TraceLoggingGetCollectionDescFailed(v9, v29);
      SetReport = -1073741762;
    }
    v105 = SetReport;
    *(_QWORD *)(v4 + 56) = v27;
  }
  else
  {
    SetReport = -1073741306;
    v105 = -1073741306;
    LOBYTE(v10) = 3;
    WPP_RECORDER_SF_d(*(_QWORD *)(v9 + 592), v10, 4, 51, (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids, 6);
    TraceLoggingIrpIoctlFailed(v9, 721299LL, "Invalid buffer");
  }
LABEL_45:
  *(_DWORD *)(v4 + 48) = SetReport;
  IofCompleteRequest((PIRP)v4, 0);
  if ( v106 )
  {
    v35 = 0;
    v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 312));
    if ( *(int *)(v9 + 1716) <= 0 )
      HidpDbgBreak("Invalid InFlightIoCount");
    v37 = (*(_DWORD *)(v9 + 1716))-- == 1;
    if ( v37 && *(_BYTE *)(v9 + 1628) )
    {
      *(_BYTE *)(v9 + 1628) = 0;
      v35 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 312), v36);
    if ( v35 )
      HIDSM_AddEvent((PVOID)(v9 + 608));
    if ( _InterlockedDecrement((volatile signed __int32 *)(v9 + 1732)) < 0 )
      HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
    else
      PoFxIdleComponent(*(_QWORD *)(v9 + 600), 0LL, 2LL);
    SetReport = v105;
  }
LABEL_56:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      4,
      62,
      (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids);
  }
  return (unsigned int)SetReport;
}
