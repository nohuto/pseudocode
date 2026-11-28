/*
 * XREFs of NtfsFixDataError @ 0x1C0021768
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C0002538 (NtfsFillIrpBuffer.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0002CB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsMultipleAsync @ 0x1C00084C0 (NtfsMultipleAsync.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0009618 (NtfsSetupSubrequest.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C001C218 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsWaitOnIo @ 0x1C0020488 (NtfsWaitOnIo.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostHotFix @ 0x1C0038594 (NtfsPostHotFix.c)
 *     NtfsReservedMapBuffer @ 0x1C0038794 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0038808 (NtfsReservedUnmapBuffer.c)
 *     NtfsRestoreMdl @ 0x1C0038854 (NtfsRestoreMdl.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01825D8 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsPerformVerifyOperation @ 0x1C0201750 (NtfsPerformVerifyOperation.c)
 */

char __fastcall NtfsFixDataError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        unsigned int a7)
{
  __int64 v8; // rdi
  char v11; // r14
  PIRP TopLevelIrp; // rbx
  NTSTATUS v13; // ecx
  bool v14; // al
  bool v15; // r13
  __int64 v16; // rax
  unsigned int v17; // r13d
  unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // r10d
  unsigned int v21; // r14d
  unsigned int v22; // edx
  bool v23; // cl
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  char v27; // r8
  unsigned int v28; // ebx
  char v29; // cl
  __int64 v30; // rax
  __int64 v31; // rdx
  unsigned int v32; // r14d
  bool v33; // cl
  __int64 v34; // rbx
  bool v35; // zf
  int v36; // r11d
  bool v37; // al
  unsigned int v38; // eax
  unsigned int v39; // ecx
  int v40; // eax
  unsigned int v41; // r10d
  unsigned int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // rdx
  NTSTATUS v48; // ecx
  int v49; // ebx
  struct _KTHREAD *v50; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v52; // eax
  unsigned int v53; // r8d
  int v54; // r9d
  __int64 v55; // rax
  int v56; // ecx
  int v57; // eax
  __int64 v59; // [rsp+28h] [rbp-D8h]
  __int64 v60; // [rsp+30h] [rbp-D0h]
  __int64 v61; // [rsp+38h] [rbp-C8h]
  __int64 v62; // [rsp+40h] [rbp-C0h]
  bool v63; // [rsp+50h] [rbp-B0h]
  char v64; // [rsp+51h] [rbp-AFh]
  bool v65; // [rsp+52h] [rbp-AEh]
  bool v66; // [rsp+53h] [rbp-ADh]
  int v67; // [rsp+54h] [rbp-ACh]
  unsigned int v68; // [rsp+58h] [rbp-A8h]
  char v69; // [rsp+5Ch] [rbp-A4h]
  int v70; // [rsp+60h] [rbp-A0h]
  unsigned int v71; // [rsp+64h] [rbp-9Ch]
  unsigned int v72; // [rsp+68h] [rbp-98h]
  unsigned int v73; // [rsp+6Ch] [rbp-94h]
  unsigned int v74; // [rsp+74h] [rbp-8Ch]
  int v75; // [rsp+78h] [rbp-88h]
  unsigned int v76; // [rsp+7Ch] [rbp-84h]
  unsigned int v77; // [rsp+80h] [rbp-80h]
  unsigned int v78; // [rsp+84h] [rbp-7Ch]
  __int64 v79; // [rsp+88h] [rbp-78h]
  int v80; // [rsp+90h] [rbp-70h]
  int v81; // [rsp+94h] [rbp-6Ch]
  LONGLONG v82; // [rsp+98h] [rbp-68h] BYREF
  __int64 v83; // [rsp+A0h] [rbp-60h]
  unsigned int v84; // [rsp+A8h] [rbp-58h]
  __int64 v85; // [rsp+B0h] [rbp-50h]
  LONGLONG v86; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-40h] BYREF
  char v88[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v89; // [rsp+D0h] [rbp-30h]
  LONGLONG v90; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v91; // [rsp+E0h] [rbp-20h]
  __int64 v92; // [rsp+F0h] [rbp-10h] BYREF
  int v93; // [rsp+F8h] [rbp-8h]
  __int64 v94; // [rsp+110h] [rbp+10h]
  __int64 v95; // [rsp+118h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 176);
  v84 = a7;
  v11 = 0;
  v73 = *(_DWORD *)(v8 + 348);
  v80 = *(_DWORD *)(a3 + 48);
  v85 = a4;
  v81 = 0;
  v78 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v13 = *(_DWORD *)(a3 + 48);
  v14 = 1;
  v15 = (*(_BYTE *)(v8 + 4) & 0x40) == 0;
  v63 = v15;
  if ( v13 < 1073741836 )
    v14 = (unsigned int)v13 <= 0x40000009;
  v66 = v14;
  LOBYTE(v16) = FsRtlIsTotalDeviceFailure(v13);
  if ( !(_BYTE)v16
    && !*(_DWORD *)(a2 + 436)
    && (*(int *)(a3 + 48) >= 0 || *(_BYTE *)(a1 + 24) != 3 || (*(_DWORD *)(a1 + 8) & 0x800) == 0)
    && *((_QWORD *)TopLevelIrp + 3) != 4LL
    && a2 != *(_QWORD *)(v8 + 56) )
  {
    v16 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v16 + 8) != 7 || *(_DWORD *)(a2 + 240) != 128 )
    {
      if ( !v66 || v15 && (LODWORD(v16) = *(_DWORD *)(v8 + 4), (v16 & 0x10) != 0) )
      {
        if ( v15 || *(_BYTE *)(a1 + 24) != 3 || (LOBYTE(v16) = *(_DWORD *)(a3 + 16) & 3, (_BYTE)v16 != 1) )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
          {
            KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
            **(_DWORD **)(a1 + 168) &= ~0x4000u;
            if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
            {
              if ( *(_WORD *)a2 == 1798 )
              {
                v17 = *(_DWORD *)(v8 + 352);
              }
              else if ( *(_WORD *)a2 == 1797 )
              {
                v18 = (unsigned __int16 *)NtfsMapUserBufferNoRaise(a3, 32);
                if ( !v18 )
                {
                  v19 = *(_QWORD *)(a3 + 8);
                  v92 = 0LL;
                  v93 = 64;
                  v94 = 0LL;
                  v95 = 0x2000LL;
                  v18 = (unsigned __int16 *)NtfsReservedMapBuffer(v8 + 5440, v19, &v92, 0LL, *(_DWORD *)(v8 + 356));
                  v11 = 1;
                }
                v17 = (v18[3] - 1) << 9;
                if ( ((v17 - 4096) & 0xFFFFEFFF) != 0 )
                  v17 = 4096;
                if ( v11 )
                  NtfsReservedUnmapBuffer(v8 + 5440, &v92);
              }
              else
              {
                v17 = *(_DWORD *)(a2 + 672);
              }
              v20 = v73;
              if ( v73 > v17 )
              {
                v17 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
                if ( v17 > v73 )
                  v17 = v73;
              }
            }
            else
            {
              v17 = v84;
              v20 = v73;
            }
            v21 = a5;
            v22 = v85 & *(_DWORD *)(v8 + 472);
            v76 = v22;
            if ( v22 )
            {
              v85 -= v22;
              v21 = v22 + a5;
            }
            v77 = v21;
            if ( !v21 )
            {
LABEL_179:
              LOBYTE(v16) = v81;
              *(_DWORD *)(a3 + 48) = v81;
              if ( v81 < 0 )
                *(_QWORD *)(a3 + 56) = 0LL;
              return v16;
            }
            v23 = v63;
            v24 = 0;
            v25 = 1;
            while ( 1 )
            {
              v75 = -1;
              v26 = 0;
              v70 = 0;
              do
              {
                if ( !v23 || v26 == 2 || *(_BYTE *)(a1 + 24) == 4 )
                {
                  v27 = 1;
                  v64 = 1;
                  v25 = 1;
                }
                else
                {
                  v27 = 0;
                  v64 = 0;
                }
                v71 = 1;
                v28 = v24;
                v68 = v24;
                if ( v24 < v21 )
                {
                  while ( 1 )
                  {
                    if ( !v25 )
                      goto LABEL_176;
                    v72 = 0;
                    v67 = 0;
                    v74 = 0;
                    if ( (v25 & v75) == 0 )
                      goto LABEL_175;
                    v29 = *(_BYTE *)(v8 + 480);
                    v30 = v28;
                    if ( !v28 )
                      v30 = v22;
                    v83 = v85 + v30;
                    v79 = v85 + v30;
                    if ( !NtfsLookupAllocation(a1, a2, (v85 + v30) >> v29, &v82, &v86) )
                    {
                      NtfsAttachCorruption_BadFRS(a1, 2, 802422, 0, *(_QWORD *)(a2 + 168) + 8LL, 0LL);
                      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x76000C3E76LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 802422LL);
                      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, 0, 802422LL);
                    }
                    v31 = 0LL;
                    if ( !v28 )
                      v31 = v76;
                    v82 = v31 + (v82 << *(_BYTE *)(v8 + 480));
                    if ( a2 != *(_QWORD *)(v8 + 48) || (v69 = 1, HIDWORD(v79)) )
                      v69 = 0;
                    if ( v28 || !v76 )
                    {
                      v32 = v21 - v28;
                      if ( v73 < v32 )
                        v32 = v73;
                    }
                    else
                    {
                      if ( v73 < v77 )
                        v21 = v73;
                      v32 = v21 - v76;
                    }
                    if ( *((_QWORD *)IoGetTopLevelIrp() + 2) == a2 )
                    {
                      v34 = v83 >> *(_DWORD *)(v8 + 480);
                      v35 = v34 == *((__int64 *)IoGetTopLevelIrp() + 1) >> *(_DWORD *)(v8 + 480);
                      v28 = v68;
                      v33 = v35;
                    }
                    else
                    {
                      v33 = 0;
                    }
                    v36 = a6 | 0x100;
                    v65 = v33;
                    while ( 2 )
                    {
                      v37 = v63;
                      while ( 1 )
                      {
                        if ( *(_BYTE *)(a1 + 24) != 4 && v37 )
                        {
                          **(_DWORD **)(a1 + 168) |= 0x4000u;
                          v37 = v63;
                        }
                        if ( !v33 || *(_BYTE *)(a1 + 24) != 3 || v37 || (*(_DWORD *)(a2 + 496) & 8) != 0 )
                        {
                          v39 = v72;
                          v40 = v67;
                        }
                        else
                        {
                          if ( v67 )
                          {
                            v39 = v72;
                            goto LABEL_86;
                          }
                          v38 = v73;
                          v39 = *(_DWORD *)(v8 + 368);
                          if ( v32 < v73 )
                            v38 = v32;
                          v72 = *(_DWORD *)(v8 + 368);
                          v74 = 0;
                          v40 = v38 / v39;
                          v67 = v40;
                        }
                        if ( !v40 )
                        {
                          v41 = v32;
                          goto LABEL_87;
                        }
LABEL_86:
                        v41 = v39;
LABEL_87:
                        v42 = 0;
                        if ( v28 )
                          v42 = v28 - v76;
                        LODWORD(v62) = v84;
                        LODWORD(v61) = v36;
                        LODWORD(v60) = v41;
                        LODWORD(v59) = v42 + v74;
                        v43 = NtfsSetupSubrequest(a1, a3, a2, v74 + v83, v74 + v82, v59, v60, v61, v62);
                        v44 = v43;
                        if ( !v43 )
                          goto LABEL_112;
                        v45 = *(_QWORD *)(v43 + 184);
                        if ( *(_BYTE *)(a1 + 24) != 4 && v63 )
                        {
                          *(_BYTE *)(v45 - 72) = 14;
                          v46 = 6701074;
                          if ( v70 != 1 )
                            v46 = 6701078;
                          *(_DWORD *)(v45 - 48) = v46;
                          *(_QWORD *)(v44 + 24) = &v90;
                          v90 = v82;
                          v91 = v32;
                          _InterlockedAdd(&NtfsTrackSpecialRead, 1u);
                        }
                        *(_DWORD *)(a3 + 48) = 0;
                        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
                        v47 = *(_QWORD *)(a2 + 176);
                        v89 = v44;
                        NtfsMultipleAsync(a1, *(_QWORD *)(v47 + 216), (_QWORD *)a2, a3, 1u, (__int64)v88);
                        NtfsWaitOnIo(a1);
                        if ( v44 == a3 && *(LONGLONG **)(v44 + 24) == &v90 )
                          *(_QWORD *)(v44 + 24) = 0LL;
                        if ( (**(_DWORD **)(a1 + 168) & 0x8000) != 0 )
                          NtfsRestoreMdl(a1, *(_QWORD *)(v44 + 8));
                        **(_DWORD **)(a1 + 168) &= ~0x4000u;
                        v48 = *(_DWORD *)(a3 + 48);
                        if ( (unsigned int)(v48 + 1073741662) > 1
                          && (unsigned int)(v48 + 1073741806) > 2
                          && v48 != -2147483626
                          && v48 != -1073741643 )
                        {
                          break;
                        }
                        v50 = *(struct _KTHREAD **)(a3 + 152);
                        if ( v50 && IoGetDeviceToVerify(v50) )
                          CurrentThread = *(struct _KTHREAD **)(a3 + 152);
                        else
                          CurrentThread = KeGetCurrentThread();
                        IoSetDeviceToVerify(CurrentThread, 0LL);
                        v28 = v68;
                        v37 = v63;
                        v33 = v65;
                        v36 = a6 | 0x100;
                        if ( *(_DWORD *)(a3 + 48) == -2147483626 )
                        {
                          if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
                          {
                            ++NtfsVerifyNoncachedFail;
                            _InterlockedAnd((volatile signed __int32 *)(v8 + 4), 0xFFFEFFFE);
                            _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x8000000u);
                            LOBYTE(v16) = NtfsStatusDebugFlags;
                            if ( NtfsStatusDebugFlags )
                              LOBYTE(v16) = NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 802663LL);
                            *(_DWORD *)(a3 + 48) = -1073741672;
                            return v16;
                          }
                          v37 = v63;
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 240) + 16LL) + 48LL) &= ~2u;
LABEL_116:
                          v33 = v65;
                          v36 = a6 | 0x100;
                        }
                      }
                      if ( v48 == -1073741808 || v48 == -1073741822 )
                      {
                        _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x40u);
LABEL_114:
                        v28 = v68;
                        v37 = 0;
                        v64 = 1;
                        v63 = 0;
                        goto LABEL_116;
                      }
                      if ( v48 == -1073741473 )
                        goto LABEL_114;
                      v49 = v67;
                      if ( !v63
                        && *(_BYTE *)(a1 + 24) == 3
                        && (*(_DWORD *)(a2 + 496) & 8) == 0
                        && a2 != *(_QWORD *)(v8 + 72)
                        && !v67 )
                      {
                        goto LABEL_112;
                      }
                      if ( v48 > -1 && (unsigned int)(v48 - 1073741834) > 1 )
                      {
                        v27 = v64;
                        goto LABEL_157;
                      }
                      if ( FsRtlIsTotalDeviceFailure(v48) )
                      {
LABEL_112:
                        LOBYTE(v16) = v80;
                        *(_DWORD *)(a3 + 48) = v80;
                        return v16;
                      }
                      if ( *(_BYTE *)(a1 + 24) == 3 )
                      {
                        if ( v68 )
                          v52 = v68 - v76;
                        else
                          v52 = 0;
                        v53 = v72;
                        if ( !v67 )
                          v53 = v32;
                        NtfsFillIrpBuffer(a1, a3, v53, v52 + v74, 0xFFu);
                        if ( v64
                          && (*(_DWORD *)(a2 + 496) & 0x20) != 0
                          && (unsigned __int16)(*(_WORD *)a2 - 1795) > 1u
                          && a2 != *(_QWORD *)(v8 + 48)
                          && a2 != *(_QWORD *)(v8 + 104) )
                        {
                          NtfsAttachCorruption_BadClusters(
                            a1,
                            v83 >> *(_BYTE *)(v8 + 480),
                            v82 >> *(_BYTE *)(v8 + 480),
                            v54,
                            a2,
                            v83 >> *(_BYTE *)(v8 + 480),
                            v82 >> *(_BYTE *)(v8 + 480),
                            v86);
                          NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x3000C3FEDLL);
                        }
                        if ( (*(_DWORD *)(a2 + 496) & 8) != 0 || a2 == *(_QWORD *)(v8 + 72) )
                          *(_DWORD *)(a3 + 48) = 0;
                      }
                      if ( v65 )
                      {
                        v27 = v64;
                        if ( v64 && *(_BYTE *)(a1 + 24) == 4 )
                          goto LABEL_152;
                      }
                      else
                      {
                        if ( (*(_BYTE *)(v8 + 4) & 0x10) == 0
                          && (*(_BYTE *)(a2 + 496) & 2) == 0
                          && *(_QWORD *)(v8 + 88)
                          && (!v69 || (unsigned int)v83 >= *(_DWORD *)(*(_QWORD *)(v8 + 56) + 32LL)) )
                        {
                          v55 = -v73;
                          v87 = v83 & v55;
                          NtfsPostHotFix(a3, &v87, v82 & v55);
                        }
                        v27 = v64;
                        if ( v64 )
                        {
LABEL_152:
                          v56 = *(_DWORD *)(a3 + 48);
                          if ( v56 <= -1 || (unsigned int)(v56 - 1073741834) <= 1 )
                            v81 = *(_DWORD *)(a3 + 48);
                        }
                      }
LABEL_157:
                      if ( v67 )
                      {
                        v49 = v67 - 1;
                        v74 += v72;
                        --v67;
                      }
                      if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
                      {
                        v28 = v68;
                        if ( ((v17 - 1) & (v32 + v68)) != 0
                          || *(_BYTE *)(a1 + 24) == 3
                          && !NtfsVerifyAndRevertUsaBlock(a1, a2, a3, 0LL, v32 + v68 - v17, v17, v83 - (v17 - v32)) )
                        {
                          goto LABEL_170;
                        }
                        if ( v66 || v64 || (v26 = v70) != 0 )
                        {
                          v25 = v71;
                          v26 = v70;
                          v75 += (v71 >> ((v17 >> *(_DWORD *)(v8 + 480)) - 1)) - 2 * v71;
                          goto LABEL_172;
                        }
LABEL_171:
                        v25 = v71;
LABEL_172:
                        v33 = v65;
                        v36 = a6 | 0x100;
                        if ( !v67 )
                        {
                          v27 = v64;
                          goto LABEL_174;
                        }
                        continue;
                      }
                      break;
                    }
                    v57 = *(_DWORD *)(a3 + 48);
                    if ( (unsigned int)v57 > 0x40000009 && v57 < 1073741836 )
                    {
                      v28 = v68;
LABEL_170:
                      v26 = v70;
                      goto LABEL_171;
                    }
                    v26 = v70;
                    if ( v49 )
                    {
                      v28 = v68;
                      goto LABEL_171;
                    }
                    if ( v27 || v70 )
                    {
                      v25 = v71;
                      v75 -= v71;
                      v28 = v68;
                      goto LABEL_172;
                    }
                    v28 = v68;
                    v25 = v71;
LABEL_174:
                    v20 = v73;
                    v22 = v76;
                    v21 = v77;
                    v23 = v63;
LABEL_175:
                    v28 += v20;
                    v25 *= 2;
                    v68 = v28;
                    v71 = v25;
                    if ( v28 >= v21 )
                    {
LABEL_176:
                      v24 = v78;
                      break;
                    }
                  }
                }
                v25 = 1;
                v70 = ++v26;
              }
              while ( !v27 );
              v24 += 32 * v20;
              v78 = v24;
              if ( v24 >= v21 )
                goto LABEL_179;
            }
          }
        }
      }
    }
  }
  return v16;
}
