/*
 * XREFs of HidpInterruptReadComplete @ 0x1C00018B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     HidpSubmitInterruptRead @ 0x1C0002560 (HidpSubmitInterruptRead.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0002880 (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C00072B0 (WPP_RECORDER_SF_qqd.c)
 *     memmove @ 0x1C0007A00 (memmove.c)
 *     memset @ 0x1C0007D40 (memset.c)
 *     EvaluateCurrentState @ 0x1C000EDB4 (EvaluateCurrentState.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C000EE60 (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_DqD @ 0x1C000EF88 (WPP_RECORDER_SF_DqD.c)
 *     WPP_RECORDER_SF_LL @ 0x1C000F078 (WPP_RECORDER_SF_LL.c)
 *     WPP_RECORDER_SF_Lc @ 0x1C000F13C (WPP_RECORDER_SF_Lc.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0010048 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001010C (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // r10
  unsigned int v5; // r8d
  unsigned int v6; // edx
  __int64 v7; // r9
  __int64 v9; // rsi
  bool v10; // zf
  __int64 v11; // rsi
  bool v12; // al
  unsigned __int8 *v13; // rcx
  int v14; // r10d
  _BYTE *v15; // rax
  unsigned __int8 v16; // r14
  int v17; // edx
  _BYTE *v18; // rbx
  int v19; // r13d
  _DWORD *v20; // r11
  char *v21; // r15
  unsigned int v22; // r10d
  unsigned int v23; // r8d
  unsigned int v24; // edx
  __int64 v25; // r15
  __int64 v26; // r8
  __int64 v27; // rbp
  unsigned int v28; // r9d
  unsigned int v29; // edx
  unsigned int v30; // ebx
  int v31; // edx
  int v32; // r8d
  unsigned __int16 v33; // ax
  unsigned int v34; // ecx
  _QWORD *v35; // rcx
  _DWORD *v36; // rdx
  _BYTE *v37; // rsi
  signed __int32 v38; // eax
  int v39; // ecx
  int v40; // eax
  size_t v41; // r8
  USHORT v42; // bx
  CHAR *v43; // rdi
  int v44; // eax
  struct _HIDP_PREPARSED_DATA *v45; // r8
  NTSTATUS v46; // eax
  _IRP *v47; // rbx
  KIRQL v48; // al
  volatile __int64 *v49; // rdx
  unsigned int Length; // edi
  char v51; // bl
  unsigned int v52; // ebp
  KSPIN_LOCK *v53; // rsi
  unsigned __int8 *v54; // rdi
  KIRQL v55; // al
  __int64 **v56; // rdx
  _QWORD *v57; // rcx
  int v58; // r8d
  int v59; // r9d
  char *v60; // r13
  char *v61; // r14
  int v62; // eax
  __int64 v63; // r8
  __int64 *v64; // rsi
  __int64 **v65; // rcx
  __int64 *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rbx
  PVOID v70; // r12
  __int64 v71; // rbp
  unsigned int v72; // r15d
  int v73; // r14d
  __int64 v74; // r9
  unsigned int v75; // edx
  __int64 v76; // rbx
  __int64 v77; // r9
  __int64 v78; // rdi
  unsigned int v79; // r8d
  unsigned int v80; // edx
  _DWORD *v81; // r8
  unsigned int v82; // r10d
  char *v83; // rbx
  unsigned int v84; // r9d
  int v85; // edx
  unsigned int v86; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v88; // rbx
  void *v89; // rdx
  __int64 *v90; // rcx
  __int64 *v91; // rax
  __int64 v92; // rdx
  __int64 **v93; // rdx
  __int64 *v94; // rax
  __int64 ***v95; // rax
  __int64 *v96; // rcx
  __int64 *v97; // rax
  int v98; // ecx
  int BugCheckOnFailure; // [rsp+20h] [rbp-B8h]
  char v100; // [rsp+40h] [rbp-98h]
  KIRQL v101; // [rsp+41h] [rbp-97h]
  KIRQL v102; // [rsp+42h] [rbp-96h]
  ULONG OutputBuffer; // [rsp+44h] [rbp-94h] BYREF
  int v104; // [rsp+48h] [rbp-90h]
  char v105[4]; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v106; // [rsp+50h] [rbp-88h]
  __int64 v107; // [rsp+58h] [rbp-80h]
  void *v108; // [rsp+60h] [rbp-78h]
  __int64 *v109; // [rsp+68h] [rbp-70h] BYREF
  __int64 **v110; // [rsp+70h] [rbp-68h]
  unsigned int v111; // [rsp+78h] [rbp-60h]
  int v112; // [rsp+7Ch] [rbp-5Ch]
  void *Src; // [rsp+80h] [rbp-58h]
  char *v114; // [rsp+88h] [rbp-50h]
  char *v115; // [rsp+90h] [rbp-48h]
  bool v118; // [rsp+F8h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      20,
      (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids);
    v4 = a2;
  }
  v5 = *(_DWORD *)(v3 + 160);
  v6 = 0;
  if ( !v5 )
    goto LABEL_7;
  v7 = *(_QWORD *)(v3 + 168);
  while ( *(_QWORD *)(224LL * v6 + v7 + 8) != v4 )
  {
    if ( ++v6 >= v5 )
      goto LABEL_7;
  }
  v9 = 224LL * v6;
  v10 = v7 + v9 == 0;
  v11 = v7 + v9;
  v107 = v11;
  if ( v10 )
  {
LABEL_7:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(v3 + 592), v6, 5, 21, (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids);
    TraceLoggingInterruptReadCompleteFailed(v3);
    goto LABEL_8;
  }
  v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 4), 3, 1) != 1;
  v118 = v12;
  if ( *(int *)(v4 + 48) < 0 )
    goto LABEL_176;
  v13 = *(unsigned __int8 **)(v4 + 112);
  v14 = *(_DWORD *)(v4 + 56);
  Src = v13;
  v104 = v14;
  if ( v14 <= 0 )
    goto LABEL_175;
  while ( 1 )
  {
    v15 = *(_BYTE **)(v3 + 104);
    if ( *v15 )
    {
      v16 = *v13;
      --v14;
      Src = v13 + 1;
      v104 = v14;
    }
    else
    {
      v16 = 0;
    }
    if ( !v15 )
      goto LABEL_23;
    v7 = *(unsigned int *)(v3 + 112);
    v17 = 0;
    if ( !(_DWORD)v7 )
      goto LABEL_23;
    while ( (unsigned __int8)v15[8 * v17] != v16 )
    {
      if ( ++v17 >= (unsigned int)v7 )
        goto LABEL_23;
    }
    v18 = &v15[8 * v17];
    if ( !v18 )
    {
LABEL_23:
      TraceLoggingGetReportIdentifierFailed(v3, v16, v15, v7);
      goto LABEL_174;
    }
    v19 = *((unsigned __int16 *)v18 + 1);
    if ( v16 )
      --v19;
    v112 = v19;
    if ( v19 <= 0 )
      break;
    if ( v19 > v14 )
      goto LABEL_172;
    v20 = *(_DWORD **)(v3 + 80);
    v21 = 0LL;
    v22 = (unsigned __int8)v18[1];
    v114 = 0LL;
    if ( !v20 )
      goto LABEL_35;
    if ( v20 == MmBadPointer )
      goto LABEL_35;
    v23 = *(_DWORD *)(v3 + 96);
    v24 = 0;
    if ( !v23 )
      goto LABEL_35;
    while ( v20[78 * v24] != v22 )
    {
      if ( ++v24 >= v23 )
        goto LABEL_35;
    }
    v25 = 78LL * v24;
    v10 = &v20[v25] == 0LL;
    v21 = (char *)&v20[v25];
    v114 = v21;
    if ( v10 )
LABEL_35:
      TraceLoggingGetClassCollectionFailed(v3, v22);
    v26 = *(_QWORD *)(v3 + 88);
    v27 = 0LL;
    if ( !v26 )
      goto LABEL_42;
    v28 = *(_DWORD *)(v3 + 96);
    v29 = 0;
    if ( !v28 )
      goto LABEL_42;
    while ( *(unsigned __int8 *)(v26 + 40LL * v29 + 4) != (unsigned __int8)v18[1] )
    {
      if ( ++v29 >= v28 )
        goto LABEL_42;
    }
    v27 = v26 + 40LL * v29;
    if ( !v27 )
LABEL_42:
      TraceLoggingGetCollectionDescFailed(v3, (unsigned __int8)v18[1]);
    if ( !v21 || !v27 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_(*(_QWORD *)(v3 + 592), 5, 5, 25, (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids);
      goto LABEL_174;
    }
    v30 = v19;
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_499277115_63647385_FeatureDescriptorDetails) )
    {
      v33 = *(_WORD *)(v27 + 20);
      v34 = v33 ? v33 - 1 : 0;
      if ( v19 > v34 )
      {
        v30 = v34;
        WPP_RECORDER_SF_LL(*(_QWORD *)(v3 + 592), v31, v32, v7, BugCheckOnFailure, v16, v19 - v34);
      }
    }
    v35 = *(_QWORD **)(v3 + 216);
    if ( !v35 || v35 == MmBadPointer || (v36 = (_DWORD *)v35[*((unsigned int *)v21 + 1)]) == 0LL || v36 == MmBadPointer )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_(*(_QWORD *)(v3 + 592), 5, 5, 24, (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids);
    }
    else
    {
      v37 = v36 + 8;
      if ( v36 != (_DWORD *)-32LL && v37 != MmBadPointer )
      {
        v38 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 512), 0, 0);
        v39 = v36[9];
        if ( v39 == 3 || v38 == 1 )
        {
          **((_BYTE **)v21 + 34) = v16;
          v40 = EvaluateCurrentState(&g_Feature_499277115_63647385_FeatureDescriptorDetails);
          v41 = v30;
          if ( !v40 )
            v41 = v19;
          memmove((void *)(*((_QWORD *)v21 + 34) + 1LL), Src, v41);
          v42 = *(_WORD *)(v27 + 20);
          v43 = (CHAR *)*((_QWORD *)v21 + 34);
          OutputBuffer = 0;
          v44 = EvaluateCurrentState(&g_Feature_2398507322_63497213_FeatureDescriptorDetails);
          v45 = (struct _HIDP_PREPARSED_DATA *)*((_QWORD *)v21 + 33);
          if ( v44 )
            v46 = HidP_SysPowerEvent2(v43, v42, v45, &OutputBuffer);
          else
            v46 = HidP_SysPowerEvent(v43, v42, v45, &OutputBuffer);
          if ( v46 >= 0 && OutputBuffer )
          {
            v47 = 0LL;
            v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v21 + 36);
            v49 = (volatile __int64 *)*((_QWORD *)v21 + 35);
            if ( v49 && v49 != MmBadPointer )
            {
              v47 = (_IRP *)*((_QWORD *)v21 + 35);
              if ( !_InterlockedExchange64(v49 + 13, 0LL) )
                v47 = 0LL;
              *((_QWORD *)v21 + 35) = MmBadPointer;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)v21 + 36, v48);
            if ( v47 )
            {
              if ( (unsigned int)EvaluateCurrentState(&g_Feature_2125433144_62846273_FeatureDescriptorDetails) )
              {
                Length = v47->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
                if ( Length >= 4 )
                {
                  Length = 4;
                  goto LABEL_80;
                }
                if ( Length )
LABEL_80:
                  memmove(v47->AssociatedIrp.MasterIrp, &OutputBuffer, Length);
                v47->IoStatus.Information = Length;
              }
              else
              {
                *(_DWORD *)v47->AssociatedIrp.MasterIrp = OutputBuffer;
                v47->IoStatus.Information = 4LL;
              }
              v47->IoStatus.Status = 0;
              IofCompleteRequest(v47, 0);
            }
          }
          v51 = v37[161];
          v52 = *(unsigned __int16 *)(v27 + 20);
          v53 = (KSPIN_LOCK *)(v21 + 32);
          v54 = (unsigned __int8 *)*((_QWORD *)v21 + 34);
          v110 = &v109;
          v109 = (__int64 *)&v109;
          v100 = v51;
          v111 = v52;
          v108 = v54;
          v55 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v21 + 4);
          v60 = (char *)*((_QWORD *)v21 + 2);
          v61 = v21 + 16;
          v102 = v55;
          v62 = *((_DWORD *)v21 + 74);
          v106 = v62;
          v115 = v21 + 16;
          if ( v60 != v21 + 16 )
          {
            do
            {
              if ( !v62 || v60[62] )
              {
                if ( !v51 || *((_DWORD *)v60 + 17) == RtlGetActiveConsoleId() )
                {
                  v101 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v60 + 2);
                  v64 = 0LL;
                  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                    WPP_RECORDER_SF_(
                      WPP_GLOBAL_Control->DeviceExtension,
                      5,
                      5,
                      15,
                      (__int64)&WPP_e8af7fa8e66b303a865596dc3c49b135_Traceguids);
                  v65 = (__int64 **)(v60 - 32);
                  while ( *v65 != (__int64 *)v65 )
                  {
                    v66 = *v65;
                    v67 = **v65;
                    if ( (__int64 **)(*v65)[1] != v65 || *(__int64 **)(v67 + 8) != v66 )
                      __fastfail(3u);
                    v64 = v66 - 21;
                    *v65 = (__int64 *)v67;
                    *(_QWORD *)(v67 + 8) = v65;
                    if ( _InterlockedExchange64(v66 - 8, 0LL) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)v21 + 2);
                      if ( v66 != (__int64 *)168 )
                        break;
                    }
                    else
                    {
                      v64 = 0LL;
                      v66[1] = (__int64)v66;
                      *v66 = (__int64)v66;
                    }
                  }
                  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                    WPP_RECORDER_SF_(
                      WPP_GLOBAL_Control->DeviceExtension,
                      5,
                      5,
                      16,
                      (__int64)&WPP_e8af7fa8e66b303a865596dc3c49b135_Traceguids);
                  if ( v64 )
                  {
                    v68 = v64[1];
                    v69 = v64[23];
                    if ( v68
                      && ((*(_BYTE *)(v68 + 10) & 5) == 0
                        ? (v70 = MmMapLockedPagesSpecifyCache((PMDL)v68, 0, MmCached, 0LL, 0, 0x40000010u))
                        : (v70 = *(PVOID *)(v68 + 24)),
                          v70) )
                    {
                      v71 = *((_QWORD *)v60 - 5);
                      v72 = *(_DWORD *)(v69 + 8);
                      v73 = -1073741668;
                      v74 = *(_QWORD *)(v71 + 104);
                      if ( !v74 )
                        goto LABEL_112;
                      v63 = *(unsigned int *)(v71 + 112);
                      v75 = 0;
                      if ( !(_DWORD)v63 )
                        goto LABEL_112;
                      while ( *(unsigned __int8 *)(v74 + 8LL * v75) != *v54 )
                      {
                        if ( ++v75 >= (unsigned int)v63 )
                          goto LABEL_112;
                      }
                      v76 = v74 + 8LL * v75;
                      if ( v76 )
                      {
                        v77 = *(_QWORD *)(v71 + 88);
                        v78 = 0LL;
                        if ( !v77 )
                          goto LABEL_119;
                        v79 = *(_DWORD *)(v71 + 96);
                        v80 = 0;
                        if ( !v79 )
                          goto LABEL_119;
                        while ( *(unsigned __int8 *)(v77 + 40LL * v80 + 4) != *(unsigned __int8 *)(v76 + 1) )
                        {
                          if ( ++v80 >= v79 )
                            goto LABEL_119;
                        }
                        v78 = v77 + 40LL * v80;
                        if ( !v78 )
LABEL_119:
                          TraceLoggingGetCollectionDescFailed(v71, *(unsigned __int8 *)(v76 + 1));
                        v81 = *(_DWORD **)(v71 + 80);
                        v82 = *(unsigned __int8 *)(v76 + 1);
                        v83 = 0LL;
                        if ( !v81 )
                          goto LABEL_127;
                        if ( v81 == MmBadPointer )
                          goto LABEL_127;
                        v84 = *(_DWORD *)(v71 + 96);
                        v85 = 0;
                        if ( !v84 )
                          goto LABEL_127;
                        while ( v81[78 * v85] != v82 )
                        {
                          if ( ++v85 >= v84 )
                            goto LABEL_127;
                        }
                        v83 = (char *)&v81[78 * v85];
                        if ( !v83 )
LABEL_127:
                          TraceLoggingGetClassCollectionFailed(v71, v82);
                        if ( v78 && v83 )
                        {
                          v86 = *(unsigned __int16 *)(v78 + 20);
                          v54 = (unsigned __int8 *)v108;
                          if ( v72 < v86 )
                          {
                            v73 = -1073741306;
                            v72 = v86;
                          }
                          else
                          {
                            memmove(v70, v108, v86);
                            v72 = v86;
                            v73 = 0;
                          }
                        }
                        else
                        {
                          v54 = (unsigned __int8 *)v108;
                        }
                      }
                      else
                      {
LABEL_112:
                        TraceLoggingGetReportIdentifierFailed(*((_QWORD *)v60 - 5), *v54, v63, v74);
                      }
                      v64[7] = v72;
                      *((_DWORD *)v64 + 12) = v73;
                      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                        WPP_RECORDER_SF_qd(
                          *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
                          5,
                          5,
                          18,
                          (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids,
                          (char)v64,
                          v73);
                      v21 = v114;
                      v52 = v111;
                      v61 = v115;
                    }
                    else
                    {
                      *((_DWORD *)v64 + 12) = -1073741592;
                    }
                  }
                  else
                  {
                    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v52 + 20, 0x43646948u);
                    v88 = PoolWithTag;
                    if ( PoolWithTag )
                    {
                      memset(PoolWithTag, 0, v52 + 20);
                      v54 = (unsigned __int8 *)v108;
                      v89 = v108;
                      v88[4] = v52;
                      memmove(v88 + 5, v89, v52);
                      v90 = 0LL;
                      if ( *((_DWORD *)v60 + 8) >= *((_DWORD *)v60 + 9) )
                      {
                        v90 = (__int64 *)*((_QWORD *)v60 - 2);
                        v91 = (__int64 *)(v60 - 16);
                        v92 = *v90;
                        if ( (char *)v90[1] != v60 - 16 || *(__int64 **)(v92 + 8) != v90 )
                          __fastfail(3u);
                        *v91 = v92;
                        *(_QWORD *)(v92 + 8) = v91;
                        --*((_DWORD *)v60 + 8);
                      }
                      v93 = (__int64 **)*((_QWORD *)v60 - 1);
                      v94 = (__int64 *)(v60 - 16);
                      if ( *v93 != (__int64 *)(v60 - 16) )
                        __fastfail(3u);
                      *(_QWORD *)v88 = v94;
                      *((_QWORD *)v88 + 1) = v93;
                      *v93 = (__int64 *)v88;
                      v94[1] = (__int64)v88;
                      ++*((_DWORD *)v60 + 8);
                      if ( v90 )
                        ExFreePoolWithTag(v90, 0);
                    }
                    else
                    {
                      v54 = (unsigned __int8 *)v108;
                    }
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)v60 + 2, v101);
                  if ( v64 )
                  {
                    v57 = v110;
                    v95 = (__int64 ***)(v64 + 21);
                    if ( *v110 != (__int64 *)&v109 )
                      __fastfail(3u);
                    v64[22] = (__int64)v110;
                    v56 = &v109;
                    *v95 = &v109;
                    *v57 = v95;
                    v110 = (__int64 **)(v64 + 21);
                  }
                  v51 = v100;
                }
                v62 = v106;
              }
              v60 = *(char **)v60;
            }
            while ( v60 != v61 );
            v3 = a3;
            v53 = (KSPIN_LOCK *)(v21 + 32);
          }
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_DqD((_DWORD)v57, (_DWORD)v56, v58, v59, BugCheckOnFailure, *(_DWORD *)v21, (char)v54, v52);
          KeReleaseSpinLock(v53, v102);
          while ( 1 )
          {
            v96 = v109;
            if ( v109 == (__int64 *)&v109 )
              break;
            v97 = (__int64 *)*v109;
            if ( (__int64 **)v109[1] != &v109 || (__int64 *)v97[1] != v109 )
              __fastfail(3u);
            v109 = (__int64 *)*v109;
            v97[1] = (__int64)&v109;
            IofCompleteRequest((PIRP)(v96 - 21), 6);
          }
          v19 = v112;
          goto LABEL_60;
        }
        WPP_RECORDER_SF_Lc(*(_QWORD *)(v3 + 592), (_DWORD)v36, (_DWORD)MmBadPointer, v7, BugCheckOnFailure, v39, v38);
      }
    }
LABEL_60:
    v14 = v104 - v19;
    v13 = (unsigned __int8 *)Src + v19;
    v104 = v14;
    Src = v13;
    if ( v14 <= 0 )
      goto LABEL_174;
  }
  if ( v19 <= v14 )
    goto LABEL_174;
LABEL_172:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_d(*(_QWORD *)(v3 + 592), 5, 5, 26, (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids, v19);
LABEL_174:
  v11 = v107;
  v12 = v118;
LABEL_175:
  v4 = a2;
  *(_QWORD *)(v11 + 216) = -10000000LL;
LABEL_176:
  if ( v12 )
  {
    if ( *(_DWORD *)(v11 + 24) )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(v3 + 592),
          5,
          5,
          27,
          (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids,
          *(_QWORD *)v3,
          v4);
      KeSetEvent((PRKEVENT)(v11 + 56), 0, 0);
    }
    else
    {
      v98 = *(_DWORD *)(v4 + 48);
      if ( v98 < 0 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(v3 + 592),
            5,
            5,
            29,
            (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids,
            *(_QWORD *)v3,
            v4,
            v98);
        KeSetTimer((PKTIMER)(v11 + 88), *(LARGE_INTEGER *)(v11 + 216), (PKDPC)(v11 + 152));
      }
      else
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(v3 + 592),
            5,
            5,
            28,
            (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids,
            *(_QWORD *)v3,
            v4);
        HidpSubmitInterruptRead(v3, v11, v105);
      }
    }
  }
LABEL_8:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      30,
      (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids);
  return 3221225494LL;
}
