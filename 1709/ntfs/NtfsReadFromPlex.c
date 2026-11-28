/*
 * XREFs of NtfsReadFromPlex @ 0x1C01BF8D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsFreeIoContext @ 0x1C00063BC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C0007DC0 (NtfsInitializeIoContext.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsPrepareBuffers @ 0x1C00129B0 (NtfsPrepareBuffers.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, _QWORD *Irp)
{
  __int64 v4; // r13
  int v5; // edx
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  ULONG_PTR v10; // rdi
  __int64 v11; // r12
  __int64 v12; // r15
  int v13; // ecx
  signed int v14; // ebx
  __int64 v15; // r8
  PVOID v16; // rax
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // r13
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rbx
  char *v27; // rax
  int v28; // r13d
  __int64 v29; // rdi
  unsigned int v30; // r13d
  char *v31; // rax
  BOOL v32; // [rsp+50h] [rbp-288h]
  unsigned int v33; // [rsp+80h] [rbp-258h]
  unsigned int v34; // [rsp+84h] [rbp-254h]
  ULONG_PTR v35; // [rsp+88h] [rbp-250h]
  __int64 v36; // [rsp+90h] [rbp-248h] BYREF
  int v37; // [rsp+98h] [rbp-240h]
  unsigned int v38; // [rsp+9Ch] [rbp-23Ch]
  unsigned int v39; // [rsp+A0h] [rbp-238h]
  unsigned int v40; // [rsp+A4h] [rbp-234h] BYREF
  _QWORD v41[2]; // [rsp+A8h] [rbp-230h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-220h] BYREF
  int v43; // [rsp+C0h] [rbp-218h]
  char v44[8]; // [rsp+C8h] [rbp-210h] BYREF
  int v45; // [rsp+D0h] [rbp-208h]
  ULONG_PTR v46[5]; // [rsp+D8h] [rbp-200h] BYREF
  __int64 v47[24]; // [rsp+100h] [rbp-1D8h] BYREF
  _DWORD v48[20]; // [rsp+1C0h] [rbp-118h] BYREF
  __int64 v49; // [rsp+210h] [rbp-C8h] BYREF
  int v50; // [rsp+218h] [rbp-C0h]
  int v51; // [rsp+21Ch] [rbp-BCh]
  char v52; // [rsp+220h] [rbp-B8h] BYREF

  v41[1] = a1;
  v46[2] = (ULONG_PTR)Irp;
  v48[0] = 0;
  memset(&v48[2], 0, 0x48uLL);
  v37 = 0;
  v4 = Irp[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v41, &v42, (__int64)&v36, (__int64)v44, 0);
  if ( ((v5 - 2) & 0xFFFFFFFD) != 0 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 806864LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 806865LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_7:
    v32 = 0;
    goto LABEL_8;
  }
  if ( *(_QWORD *)v44 && (*(_DWORD *)(*(_QWORD *)v44 + 4LL) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 806879LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 806880LL;
    goto LABEL_6;
  }
  v10 = Irp[3];
  v35 = v10;
  v46[1] = v10;
  if ( !v10 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 806895LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 806896LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v7 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 806906LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 806907LL;
    goto LABEL_6;
  }
  v11 = *(_QWORD *)v10;
  v12 = *(unsigned int *)(v10 + 8);
  v34 = 0;
  v38 = 0;
  Irp[7] = 0LL;
  if ( v5 != 2 )
  {
    if ( v5 == 4
      && (((*(_DWORD *)(v41[0] + 356LL) - 1) & (unsigned int)v11) != 0
       || ((*(_DWORD *)(v41[0] + 356LL) - 1) & (unsigned int)v12) != 0) )
    {
      v14 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 806949LL;
      goto LABEL_30;
    }
LABEL_37:
    if ( v11 < 0 )
    {
      v14 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 806960LL;
      goto LABEL_30;
    }
    v14 = v11 + v12 < (unsigned __int64)v11 ? 0xC0000095 : 0;
    v33 = v14;
    if ( v11 + v12 < (unsigned __int64)v11 )
    {
      v14 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 806968LL;
      goto LABEL_30;
    }
    if ( !(_DWORD)v12 )
      goto LABEL_86;
    if ( (unsigned int)v12 >= 0x10000 )
    {
      v14 = -1073741306;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 806990LL;
      goto LABEL_30;
    }
    LODWORD(v42) = *(_DWORD *)(v4 + 8);
    v43 = v42;
    if ( (unsigned int)v42 < (unsigned int)v12 )
    {
      v14 = -1073741789;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807002LL;
      goto LABEL_30;
    }
    if ( v5 == 4 )
    {
      v49 = v11;
      v50 = v12;
      v51 = *(_DWORD *)(v10 + 12);
      v16 = NtfsMapUserBuffer((__int64)Irp, 16);
      v14 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v41[0] + 216LL), 0x56402Eu, 0, &v49, 0x10u, v16, v12, Irp + 7);
      v33 = v14;
      goto LABEL_86;
    }
    v17 = v36;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v36 + 168), v36, 0);
    v37 = 1;
    if ( (*(_DWORD *)(v17 + 496) & 0x10000) != 0 )
    {
      v14 = -1073741202;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_56:
        v33 = v14;
LABEL_85:
        v10 = v35;
        goto LABEL_86;
      }
      v18 = 807039LL;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v18);
      goto LABEL_56;
    }
    if ( (*(_WORD *)(v36 + 444) & 0xC0FF) != 0 )
    {
      v14 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_56;
      v18 = 807052LL;
      goto LABEL_55;
    }
    v19 = v36;
    v20 = v36 + 144;
    FsRtlAcquireHeaderMutex(v36 + 104, v36 + 144);
    if ( v11 < *(_QWORD *)(v19 + 32) )
    {
      v22 = *(_QWORD *)(v36 + 40);
      if ( v11 < v22 )
      {
        v38 = v22 - v11;
        if ( (unsigned int)v12 > (~(*(_DWORD *)(v41[0] + 356LL) - 1) & (unsigned int)(v22
                                                                                    - v11
                                                                                    + *(_DWORD *)(v41[0] + 356LL)
                                                                                    - 1)) )
          LODWORD(v12) = ~(*(_DWORD *)(v41[0] + 356LL) - 1) & (v22 - v11 + *(_DWORD *)(v41[0] + 356LL) - 1);
        v45 = v12;
        FsRtlReleaseHeaderMutex(v19 + 104, v20);
        if ( (*(_DWORD *)(v36 + 184) & 8) == 0 )
        {
          memset(v47, 0, 0xB8uLL);
          v47[10] = (__int64)&v52;
          LODWORD(v47[11]) = 8;
          BYTE3(v47[13]) = 0;
          v47[0] = v11;
          LODWORD(v47[1]) = v12;
          v47[2] = v11;
          v47[3] = v11 + (unsigned int)v12;
          *(_DWORD *)(a1 + 8) |= 1u;
          NtfsInitializeIoContext(a1, (__int64)v48, 0);
          Irp[3] = 0LL;
LABEL_74:
          *((_DWORD *)Irp + 12) = 0;
          *(_DWORD *)v44 = NtfsPrepareBuffers(a1, (_IRP *)Irp, v36, v11, v12, 0, &v40, (__int64)v47);
          v23 = v40;
          if ( v40 > 1 )
            *((_DWORD *)Irp + 6) += v40;
          v24 = 0;
          while ( 1 )
          {
            v39 = v24;
            if ( v24 >= v23 )
            {
              if ( *(_DWORD *)v44 == (_DWORD)v12 )
                goto LABEL_85;
              v11 += *(unsigned int *)v44;
              v46[3] = v11;
              LODWORD(v47[8]) += *(_DWORD *)v44;
              LODWORD(v12) = v12 - *(_DWORD *)v44;
              v45 = v12;
              goto LABEL_74;
            }
            v25 = 2LL * v24;
            v26 = v47[10];
            v49 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47[10] + 16LL * v24 + 8) + 184LL) - 48LL);
            v50 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v47[10] + 16LL * v24 + 8) + 184LL) - 64LL);
            v51 = *(_DWORD *)(v35 + 12);
            v46[0] = 0LL;
            v27 = (char *)NtfsMapUserBuffer((__int64)Irp, 16);
            v14 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v41[0] + 216LL),
                    0x56402Eu,
                    0,
                    &v49,
                    0x10u,
                    &v27[v34],
                    *(_DWORD *)(v26 + 8 * v25 + 4),
                    v46);
            v33 = v14;
            if ( v14 < 0 )
              break;
            v34 += LODWORD(v46[0]);
            v28 = v42;
            if ( (unsigned int)v42 <= LODWORD(v46[0]) )
              goto LABEL_85;
            LODWORD(v42) = v42 - LODWORD(v46[0]);
            v43 = v28 - LODWORD(v46[0]);
            v24 = v39 + 1;
            v23 = v40;
          }
          v10 = v35;
          if ( !v34 )
            goto LABEL_86;
          v14 = 0;
          goto LABEL_31;
        }
        v14 = -1073741822;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_56;
        v18 = 807105LL;
        goto LABEL_55;
      }
      v14 = -1073740750;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v21 = 807076LL;
        goto LABEL_63;
      }
    }
    else
    {
      v14 = -1073741807;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v21 = 807065LL;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v21);
      }
    }
    v33 = v14;
    FsRtlReleaseHeaderMutex(v19 + 104, v20);
    goto LABEL_85;
  }
  v13 = *(_DWORD *)(v41[0] + 472LL);
  if ( (v13 & (unsigned int)v11) == 0 && (v13 & (unsigned int)v12) == 0 )
    goto LABEL_37;
  v14 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v15 = 806937LL;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v15);
  }
LABEL_31:
  v33 = v14;
LABEL_86:
  Irp[3] = v10;
  if ( v37 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v36 + 168));
  NtfsFreeIoContext(a1);
  if ( v14 >= 0 )
  {
    if ( v34 <= v38 )
    {
      Irp[7] = v34;
    }
    else
    {
      v29 = v38;
      v30 = v34 - v38;
      v31 = (char *)NtfsMapUserBuffer((__int64)Irp, 16);
      memset(&v31[v29], 0, v30);
      Irp[7] = v29;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v33 )
    NtfsStatusTraceAndDebugInternal(a1, v33, 807301LL);
  v7 = v33;
  v32 = (v33 & 0x80000000) == 0;
LABEL_8:
  LOBYTE(v6) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, v7, v6, v32);
  return v7;
}
