/*
 * XREFs of NtfsFixDataError @ 0x1C0028088
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsMultipleAsync @ 0x1C0012D70 (NtfsMultipleAsync.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0014E40 (NtfsSetupSubrequest.c)
 *     NtfsFillIrpBuffer @ 0x1C00175A8 (NtfsFillIrpBuffer.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0017670 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00179A4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsWaitOnIo @ 0x1C00238F8 (NtfsWaitOnIo.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostHotFix @ 0x1C004021C (NtfsPostHotFix.c)
 *     NtfsReservedMapBuffer @ 0x1C0040A24 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0040AA0 (NtfsReservedUnmapBuffer.c)
 *     NtfsRestoreMdl @ 0x1C0040AF0 (NtfsRestoreMdl.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01B49D0 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPerformVerifyOperation @ 0x1C021BB9C (NtfsPerformVerifyOperation.c)
 */

char __fastcall NtfsFixDataError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        int a7)
{
  __int64 v8; // rdi
  char v11; // r14
  PIRP TopLevelIrp; // rsi
  NTSTATUS v13; // ecx
  int v14; // ebx
  __int64 v15; // rax
  unsigned int v16; // esi
  unsigned __int16 *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // r9d
  unsigned int v20; // r14d
  unsigned int v21; // edx
  char v22; // cl
  bool v23; // r10
  int v24; // r11d
  int v25; // eax
  int v26; // r8d
  unsigned int v27; // ebx
  char v28; // cl
  __int64 v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // r14d
  __int64 v32; // rcx
  bool v33; // dl
  __int64 v34; // rbx
  bool v35; // zf
  int v36; // r11d
  int v37; // r8d
  bool v38; // al
  unsigned int v39; // eax
  int v40; // eax
  unsigned int v41; // r10d
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rax
  int v45; // ecx
  __int64 v46; // rdx
  NTSTATUS v47; // ecx
  int v48; // ebx
  struct _KTHREAD *v49; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v51; // r8d
  int v52; // r9d
  __int64 v53; // rdx
  __int64 v54; // rax
  int v55; // ecx
  int v56; // eax
  __int64 v58; // [rsp+28h] [rbp-D8h]
  __int64 v59; // [rsp+30h] [rbp-D0h]
  __int64 v60; // [rsp+38h] [rbp-C8h]
  __int64 v61; // [rsp+40h] [rbp-C0h]
  char v62; // [rsp+50h] [rbp-B0h]
  bool v63; // [rsp+51h] [rbp-AFh]
  bool v64; // [rsp+52h] [rbp-AEh]
  bool v65; // [rsp+53h] [rbp-ADh]
  int v66; // [rsp+54h] [rbp-ACh]
  char v67; // [rsp+58h] [rbp-A8h]
  int v68; // [rsp+5Ch] [rbp-A4h]
  unsigned int v69; // [rsp+60h] [rbp-A0h]
  unsigned int v70; // [rsp+64h] [rbp-9Ch]
  unsigned int v71; // [rsp+68h] [rbp-98h]
  int v72; // [rsp+70h] [rbp-90h]
  int v73; // [rsp+74h] [rbp-8Ch]
  unsigned int v74; // [rsp+78h] [rbp-88h]
  unsigned int v75; // [rsp+80h] [rbp-80h]
  unsigned int v76; // [rsp+84h] [rbp-7Ch]
  unsigned int v77; // [rsp+88h] [rbp-78h]
  unsigned int v78; // [rsp+8Ch] [rbp-74h]
  int v79; // [rsp+90h] [rbp-70h]
  int v80; // [rsp+94h] [rbp-6Ch]
  LONGLONG v81; // [rsp+98h] [rbp-68h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-60h]
  __int64 v83; // [rsp+A8h] [rbp-58h]
  int v84; // [rsp+B0h] [rbp-50h]
  __int64 v85; // [rsp+B8h] [rbp-48h]
  LONGLONG v86; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v87; // [rsp+C8h] [rbp-38h] BYREF
  char v88[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v89; // [rsp+D8h] [rbp-28h]
  LONGLONG v90; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v91; // [rsp+E8h] [rbp-18h]
  __int64 v92; // [rsp+F0h] [rbp-10h] BYREF
  int v93; // [rsp+F8h] [rbp-8h]
  __int64 v94; // [rsp+110h] [rbp+10h]
  __int64 v95; // [rsp+118h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 176);
  v84 = a7;
  v11 = 0;
  v71 = *(_DWORD *)(v8 + 348);
  v79 = *(_DWORD *)(a3 + 48);
  v85 = a4;
  v80 = 0;
  v78 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v13 = *(_DWORD *)(a3 + 48);
  v14 = *(_DWORD *)(v8 + 4) & 0x40;
  v63 = v14 == 0;
  v65 = v13 >= 1073741836 || (unsigned int)v13 <= 0x40000009;
  LOBYTE(v15) = FsRtlIsTotalDeviceFailure(v13);
  if ( (_BYTE)v15
    || *(_DWORD *)(a2 + 436)
    || *(int *)(a3 + 48) < 0 && *(_BYTE *)(a1 + 24) == 3 && (*(_DWORD *)(a1 + 8) & 0x800) != 0 )
  {
    return v15;
  }
  if ( *((_QWORD *)TopLevelIrp + 3) == 4LL )
    return v15;
  if ( a2 == *(_QWORD *)(v8 + 56) )
    return v15;
  v15 = *(_QWORD *)(a2 + 168);
  if ( *(_DWORD *)(v15 + 8) == 7 && *(_DWORD *)(a2 + 240) == 128 )
    return v15;
  if ( v65 )
  {
    if ( v14 )
      return v15;
    LODWORD(v15) = *(_DWORD *)(v8 + 4);
    if ( (v15 & 0x10) == 0 )
      return v15;
  }
  if ( v14 )
  {
    if ( *(_BYTE *)(a1 + 24) == 3 )
    {
      LOBYTE(v15) = *(_DWORD *)(a3 + 16) & 3;
      if ( (_BYTE)v15 == 1 )
        return v15;
    }
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
    return v15;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
  **(_DWORD **)(a1 + 168) &= ~0x4000u;
  if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
  {
    if ( *(_WORD *)a2 == 1798 )
    {
      v16 = *(_DWORD *)(v8 + 352);
    }
    else if ( *(_WORD *)a2 == 1797 )
    {
      v17 = (unsigned __int16 *)NtfsMapUserBufferNoRaise(a3, 32);
      if ( !v17 )
      {
        v18 = *(_QWORD *)(a3 + 8);
        v92 = 0LL;
        v93 = 64;
        v94 = 0LL;
        v95 = 0x2000LL;
        v17 = (unsigned __int16 *)NtfsReservedMapBuffer(v8 + 5424, v18, &v92, 0LL, *(_DWORD *)(v8 + 356));
        v11 = 1;
      }
      v16 = (v17[3] << 9) - 512;
      if ( (((v17[3] << 9) - 4608) & 0xFFFFEFFF) != 0 )
        v16 = 4096;
      if ( v11 )
        NtfsReservedUnmapBuffer(v8 + 5424, &v92);
    }
    else
    {
      v16 = *(_DWORD *)(a2 + 680);
    }
    v19 = v71;
    if ( v71 > v16 )
    {
      v16 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
      if ( v16 > v71 )
        v16 = v71;
    }
  }
  else
  {
    v16 = v83;
    v19 = v71;
  }
  v20 = a5;
  v21 = v85 & *(_DWORD *)(v8 + 472);
  v77 = v21;
  if ( v21 )
  {
    v85 -= v21;
    v20 = v21 + a5;
  }
  v22 = 0;
  v76 = v20;
  if ( !v20 )
  {
LABEL_186:
    LOBYTE(v15) = v80;
    *(_DWORD *)(a3 + 48) = v80;
    if ( v80 < 0 )
      *(_QWORD *)(a3 + 56) = 0LL;
    return v15;
  }
  v23 = v14 == 0;
LABEL_44:
  v24 = -1;
  v68 = 0;
  v72 = -1;
  v25 = 0;
  while ( 1 )
  {
    if ( !v23 || v25 == 2 || *(_BYTE *)(a1 + 24) == 4 )
    {
      v22 = 1;
      v62 = 1;
    }
    else
    {
      v62 = 0;
    }
    v26 = 1;
    v70 = 1;
    v27 = v78;
    v69 = v78;
    if ( v78 < v20 )
      break;
LABEL_167:
    ++v25;
    v35 = v22 == 0;
    v68 = v25;
    v22 = 0;
    if ( !v35 )
    {
      v78 += 32 * v19;
      if ( v78 >= v20 )
        goto LABEL_186;
      v22 = 0;
      goto LABEL_44;
    }
  }
  while ( 1 )
  {
    if ( !v26 )
    {
LABEL_166:
      v23 = v63;
      goto LABEL_167;
    }
    v66 = 0;
    v74 = 0;
    v75 = 0;
    if ( (v26 & v24) != 0 )
      break;
LABEL_165:
    v27 += v19;
    v26 *= 2;
    v69 = v27;
    v70 = v26;
    if ( v27 >= v20 )
      goto LABEL_166;
  }
  v28 = *(_BYTE *)(v8 + 480);
  v29 = v27;
  if ( !v27 )
    v29 = v21;
  v82 = v85 + v29;
  v83 = v85 + v29;
  if ( !NtfsLookupAllocation(a1, a2, (v85 + v29) >> v28, &v81, &v86) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 802615, 0, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x76000C3F37LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 802615LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, 0, 802615LL);
  }
  v30 = 0LL;
  if ( !v27 )
    v30 = v77;
  v81 = v30 + (v81 << *(_BYTE *)(v8 + 480));
  if ( a2 != *(_QWORD *)(v8 + 48) || (v67 = 1, HIDWORD(v83)) )
    v67 = 0;
  if ( v27 || !v77 )
  {
    v31 = v20 - v27;
    if ( v71 < v31 )
      v31 = v71;
  }
  else
  {
    if ( v71 < v76 )
      v20 = v71;
    v31 = v20 - v77;
  }
  v32 = *((_QWORD *)IoGetTopLevelIrp() + 2);
  v33 = v32 == a2;
  v64 = v32 == a2;
  if ( v32 == a2 )
  {
    v34 = v82 >> *(_DWORD *)(v8 + 480);
    v35 = v34 == *((__int64 *)IoGetTopLevelIrp() + 1) >> *(_DWORD *)(v8 + 480);
    v27 = v69;
    v33 = v35;
    v64 = v35;
  }
  LODWORD(v83) = v27 - v77;
  v36 = a6 | 0x100;
  v37 = v27 != 0 ? v27 - v77 : 0;
  v73 = v37;
  while ( 2 )
  {
    v38 = v63;
    do
    {
      while ( 1 )
      {
        if ( *(_BYTE *)(a1 + 24) != 4 && v38 )
        {
          **(_DWORD **)(a1 + 168) |= 0x4000u;
          v38 = v63;
        }
        if ( !v33 || *(_BYTE *)(a1 + 24) != 3 || v38 || (*(_DWORD *)(a2 + 496) & 8) != 0 )
        {
          v40 = v66;
          goto LABEL_86;
        }
        if ( !v66 )
        {
          v39 = v71;
          if ( v31 < v71 )
            v39 = v31;
          v75 = *(_DWORD *)(v8 + 368);
          v74 = 0;
          v40 = v39 / v75;
          v66 = v40;
LABEL_86:
          v41 = v31;
          if ( !v40 )
            goto LABEL_88;
        }
        v41 = v75;
LABEL_88:
        LODWORD(v61) = v84;
        LODWORD(v60) = v36;
        LODWORD(v59) = v41;
        LODWORD(v58) = v74 + v37;
        v42 = NtfsSetupSubrequest(a1, a3, a2, v74 + v82, v74 + v81, v58, v59, v60, v61);
        v43 = v42;
        if ( !v42 )
          goto LABEL_111;
        v44 = *(_QWORD *)(v42 + 184);
        if ( *(_BYTE *)(a1 + 24) != 4 && v63 )
        {
          *(_BYTE *)(v44 - 72) = 14;
          v45 = 6701074;
          if ( v68 != 1 )
            v45 = 6701078;
          *(_DWORD *)(v44 - 48) = v45;
          *(_QWORD *)(v43 + 24) = &v90;
          v90 = v81;
          v91 = v31;
          _InterlockedAdd(&NtfsTrackSpecialRead, 1u);
        }
        *(_DWORD *)(a3 + 48) = 0;
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
        v46 = *(_QWORD *)(a2 + 176);
        v89 = v43;
        NtfsMultipleAsync(a1, *(_QWORD *)(v46 + 216), (_QWORD *)a2, a3, 1u, (__int64)v88);
        NtfsWaitOnIo(a1);
        if ( v43 == a3 && *(LONGLONG **)(v43 + 24) == &v90 )
          *(_QWORD *)(v43 + 24) = 0LL;
        if ( (**(_DWORD **)(a1 + 168) & 0x8000) != 0 )
          NtfsRestoreMdl(a1, *(_QWORD *)(v43 + 8));
        **(_DWORD **)(a1 + 168) &= ~0x4000u;
        v47 = *(_DWORD *)(a3 + 48);
        if ( (unsigned int)(v47 + 1073741662) <= 1
          || (unsigned int)(v47 + 1073741806) <= 2
          || v47 == -2147483626
          || v47 == -1073741643 )
        {
          break;
        }
        if ( v47 == -1073741808 || v47 == -1073741822 )
        {
          _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x40u);
        }
        else if ( v47 != -1073741473 )
        {
          v48 = v66;
          if ( !v63
            && *(_BYTE *)(a1 + 24) == 3
            && (*(_DWORD *)(a2 + 496) & 8) == 0
            && a2 != *(_QWORD *)(v8 + 72)
            && !v66 )
          {
LABEL_111:
            LOBYTE(v15) = v79;
            *(_DWORD *)(a3 + 48) = v79;
            return v15;
          }
          if ( v47 <= -1 || (unsigned int)(v47 - 1073741834) <= 1 )
          {
            if ( FsRtlIsTotalDeviceFailure(v47) )
              goto LABEL_111;
            if ( *(_BYTE *)(a1 + 24) == 3 )
            {
              v51 = v75;
              if ( !v66 )
                v51 = v31;
              NtfsFillIrpBuffer(a1, a3, v51, (v69 != 0 ? v83 : 0) + v74, 0xFFu);
              if ( v62
                && (*(_DWORD *)(a2 + 496) & 0x20) != 0
                && (unsigned __int16)(*(_WORD *)a2 - 1795) > 1u
                && a2 != *(_QWORD *)(v8 + 48)
                && a2 != *(_QWORD *)(v8 + 104) )
              {
                NtfsAttachCorruption_BadClusters(
                  a1,
                  v82 >> *(_BYTE *)(v8 + 480),
                  v81 >> *(_BYTE *)(v8 + 480),
                  v52,
                  a2,
                  v82 >> *(_BYTE *)(v8 + 480),
                  v81 >> *(_BYTE *)(v8 + 480),
                  v86);
                NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x3000C40B7LL);
              }
              if ( (*(_DWORD *)(a2 + 496) & 8) != 0 || a2 == *(_QWORD *)(v8 + 72) )
                *(_DWORD *)(a3 + 48) = 0;
            }
            if ( v64 )
            {
              v22 = v62;
              if ( !v62 || *(_BYTE *)(a1 + 24) != 4 )
                goto LABEL_154;
            }
            else
            {
              if ( (*(_BYTE *)(v8 + 4) & 0x10) == 0 && (*(_BYTE *)(a2 + 496) & 2) == 0 && *(_QWORD *)(v8 + 88) )
              {
                if ( !v67 )
                  goto LABEL_145;
                v53 = 16LL << *(_BYTE *)(v8 + 484);
                if ( *(_QWORD *)(*(_QWORD *)(v8 + 56) + 32LL) < v53 )
                  v53 = *(_QWORD *)(*(_QWORD *)(v8 + 56) + 32LL);
                if ( (unsigned int)v82 >= v53 )
                {
LABEL_145:
                  v54 = -v71;
                  v87 = v82 & v54;
                  NtfsPostHotFix(a3, &v87, v81 & v54, v71);
                }
              }
              v22 = v62;
              if ( !v62 )
              {
LABEL_154:
                if ( v66 )
                {
                  v48 = v66 - 1;
                  v74 += v75;
                  --v66;
                }
                if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
                {
                  v27 = v69;
                  if ( ((v16 - 1) & (v31 + v69)) != 0 )
                  {
LABEL_161:
                    v25 = v68;
LABEL_162:
                    v26 = v70;
                    goto LABEL_163;
                  }
                  if ( *(_BYTE *)(a1 + 24) == 3
                    && !NtfsVerifyAndRevertUsaBlock(a1, a2, a3, 0LL, v31 + v69 - v16, v16, v82 - (v16 - v31)) )
                  {
                    v22 = v62;
                    goto LABEL_161;
                  }
                  if ( !v65 )
                  {
                    v22 = v62;
                    if ( !v62 )
                    {
                      v25 = v68;
                      if ( !v68 )
                        goto LABEL_162;
                    }
                  }
                  v26 = v70;
                  v22 = v62;
                  v72 += (v70 >> ((v16 >> *(_DWORD *)(v8 + 480)) - 1)) - 2 * v70;
                  v25 = v68;
                }
                else
                {
                  v56 = *(_DWORD *)(a3 + 48);
                  if ( (unsigned int)v56 > 0x40000009 && v56 < 1073741836 )
                  {
                    v27 = v69;
                    goto LABEL_161;
                  }
                  v25 = v68;
                  if ( v48 )
                  {
                    v27 = v69;
                    goto LABEL_162;
                  }
                  if ( !v22 && !v68 )
                  {
                    v27 = v69;
                    v26 = v70;
LABEL_164:
                    v24 = v72;
                    v19 = v71;
                    v21 = v77;
                    v20 = v76;
                    goto LABEL_165;
                  }
                  v26 = v70;
                  v72 -= v70;
                  v27 = v69;
                }
LABEL_163:
                v33 = v64;
                v36 = a6 | 0x100;
                if ( v66 )
                  goto LABEL_72;
                goto LABEL_164;
              }
            }
            v55 = *(_DWORD *)(a3 + 48);
            if ( v55 <= -1 || (unsigned int)(v55 - 1073741834) <= 1 )
              v80 = *(_DWORD *)(a3 + 48);
          }
          v22 = v62;
          goto LABEL_154;
        }
        v37 = v73;
        v36 = a6 | 0x100;
        v38 = 0;
        v62 = 1;
        v33 = v64;
        v63 = 0;
      }
      v49 = *(struct _KTHREAD **)(a3 + 152);
      if ( v49 && IoGetDeviceToVerify(v49) )
        CurrentThread = *(struct _KTHREAD **)(a3 + 152);
      else
        CurrentThread = KeGetCurrentThread();
      IoSetDeviceToVerify(CurrentThread, 0LL);
      v33 = v64;
      v37 = v73;
      v36 = a6 | 0x100;
      v38 = v63;
    }
    while ( *(_DWORD *)(a3 + 48) != -2147483626 );
    if ( (int)NtfsPerformVerifyOperation(a1) >= 0 )
    {
      v33 = v64;
      v36 = a6 | 0x100;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 240) + 16LL) + 48LL) &= ~2u;
LABEL_72:
      v37 = v73;
      continue;
    }
    break;
  }
  ++NtfsVerifyNoncachedFail;
  _InterlockedAnd((volatile signed __int32 *)(v8 + 4), 0xFFFEFFFE);
  _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x8000000u);
  LOBYTE(v15) = NtfsStatusDebugFlags;
  if ( (_BYTE)NtfsStatusDebugFlags )
    LOBYTE(v15) = NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 802865LL);
  *(_DWORD *)(a3 + 48) = -1073741672;
  return v15;
}
