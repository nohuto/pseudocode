/*
 * XREFs of NtfsReadFromPlex @ 0x1C01ABD64
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsInitializeIoContext @ 0x1C0004F60 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C000554C (NtfsFreeIoContext.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsPrepareBuffers @ 0x1C000F094 (NtfsPrepareBuffers.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int32 v11; // ebx
  __int64 v12; // r8
  ULONG_PTR v14; // rdx
  signed __int64 v15; // rdi
  __int64 v16; // r12
  signed __int32 v17; // ebx
  __int64 v18; // r8
  PVOID v19; // rax
  __int64 v20; // r8
  signed __int64 v21; // rcx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rbx
  char *v27; // rax
  unsigned int v28; // eax
  char *v29; // rax
  signed __int32 v30; // [rsp+80h] [rbp-258h]
  unsigned int v31; // [rsp+84h] [rbp-254h]
  int v32; // [rsp+90h] [rbp-248h]
  unsigned int v33; // [rsp+94h] [rbp-244h]
  unsigned int v34; // [rsp+98h] [rbp-240h]
  unsigned int v35; // [rsp+9Ch] [rbp-23Ch]
  unsigned int v36; // [rsp+A0h] [rbp-238h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-230h]
  __int64 v38; // [rsp+B0h] [rbp-228h]
  __int64 v39; // [rsp+B8h] [rbp-220h]
  unsigned int v40; // [rsp+C0h] [rbp-218h]
  int v41; // [rsp+C4h] [rbp-214h]
  ULONG_PTR v42; // [rsp+C8h] [rbp-210h]
  __int64 v43; // [rsp+D0h] [rbp-208h]
  __int64 v44; // [rsp+D8h] [rbp-200h]
  ULONG_PTR v45[4]; // [rsp+E0h] [rbp-1F8h] BYREF
  _QWORD v46[24]; // [rsp+100h] [rbp-1D8h] BYREF
  _DWORD v47[20]; // [rsp+1C0h] [rbp-118h] BYREF
  signed __int64 v48; // [rsp+210h] [rbp-C8h] BYREF
  int v49; // [rsp+218h] [rbp-C0h]
  int v50; // [rsp+21Ch] [rbp-BCh]
  char v51; // [rsp+220h] [rbp-B8h] BYREF

  v39 = a1;
  v45[2] = a2;
  v4 = 0;
  v47[0] = 0;
  memset(&v47[2], 0, 0x48uLL);
  v32 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 176);
    v38 = v8;
    v9 = *(_QWORD *)(v6 + 32);
    if ( !v9 )
      goto LABEL_6;
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v10 = 1LL;
    v8 = v43;
    v38 = v43;
  }
  if ( (((_DWORD)v10 - 2) & 0xFFFFFFFD) != 0 )
  {
LABEL_6:
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 806295LL);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 806296LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(a1, v11, v12);
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  if ( !v9 || (*(_DWORD *)(v9 + 4) & 0x2000) == 0 )
  {
    v14 = *(_QWORD *)(a2 + 24);
    v42 = v14;
    v45[1] = v14;
    if ( !v14 )
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 806326LL);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 806327LL;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v11 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 806337LL);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 806338LL;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
    v15 = *(_QWORD *)v14;
    v43 = *(_QWORD *)v14;
    v16 = *(unsigned int *)(v14 + 8);
    v31 = 0;
    v33 = 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( (_DWORD)v10 == 2 )
    {
      if ( (((unsigned int)v16 | (unsigned int)v15) & *(_DWORD *)(v8 + 472)) != 0 )
      {
        v17 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_33:
          v30 = v17;
LABEL_85:
          *(_QWORD *)(a2 + 24) = v42;
          if ( v32 )
            NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168), v10);
          NtfsFreeIoContext(a1);
          if ( v17 >= 0 )
          {
            if ( v31 <= v33 )
            {
              *(_QWORD *)(a2 + 56) = v31;
            }
            else
            {
              v29 = (char *)NtfsMapUserBuffer(a2, 16);
              memset(&v29[v33], 0, v31 - v33);
              *(_QWORD *)(a2 + 56) = v33;
            }
          }
          if ( NtfsStatusDebugFlags && v30 )
            NtfsStatusTraceAndDebugInternal(a1, v30, 806732LL);
          v11 = v30;
          LOBYTE(v4) = v30 >= 0;
          goto LABEL_11;
        }
        v18 = 806368LL;
LABEL_32:
        NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
        goto LABEL_33;
      }
    }
    else if ( (_DWORD)v10 == 4 )
    {
      if ( ((*(_DWORD *)(v8 + 356) - 1) & (unsigned int)v15) != 0LL
        || ((*(_DWORD *)(v8 + 356) - 1) & (unsigned int)v16) != 0 )
      {
        v17 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v18 = 806380LL;
        goto LABEL_32;
      }
      v14 = v42;
    }
    if ( v15 < 0 )
    {
      v17 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 806391LL;
      goto LABEL_32;
    }
    v17 = v15 + v16 < (unsigned __int64)v15 ? 0xC0000095 : 0;
    v30 = v17;
    if ( v15 + v16 < (unsigned __int64)v15 )
    {
      v17 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 806399LL;
      goto LABEL_32;
    }
    if ( !(_DWORD)v16 )
      goto LABEL_85;
    if ( (unsigned int)v16 >= 0x10000 )
    {
      v17 = -1073741306;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 806421LL;
      goto LABEL_32;
    }
    v34 = *(_DWORD *)(v5 + 8);
    v40 = v34;
    if ( v34 < (unsigned int)v16 )
    {
      v17 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 806433LL;
      goto LABEL_32;
    }
    if ( (_DWORD)v10 == 4 )
    {
      v48 = v15;
      v49 = v16;
      v50 = *(_DWORD *)(v14 + 12);
      v19 = NtfsMapUserBuffer(a2, 16);
      v17 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(v38 + 216),
              0x56402Eu,
              0,
              &v48,
              0x10u,
              v19,
              v16,
              (ULONG_PTR *)(a2 + 56));
      v30 = v17;
      goto LABEL_85;
    }
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), v7, 0);
    v32 = 1;
    if ( (*(_DWORD *)(v7 + 496) & 0x10000) != 0 )
    {
      v17 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 806470LL;
      goto LABEL_32;
    }
    if ( (*(_WORD *)(v7 + 444) & 0xC0FF) != 0 )
    {
      v17 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 806483LL;
      goto LABEL_32;
    }
    v37 = v7 + 144;
    v44 = v7 + 104;
    FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144, v10);
    if ( v15 < *(_QWORD *)(v7 + 32) )
    {
      v21 = *(_QWORD *)(v7 + 40);
      if ( v15 < v21 )
      {
        v33 = v21 - v15;
        v22 = ~(*(_DWORD *)(v38 + 356) - 1) & (*(_DWORD *)(v38 + 356) + v21 - v15 - 1);
        if ( (unsigned int)v16 > v22 )
          LODWORD(v16) = v22;
        v41 = v16;
        FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
        if ( (*(_DWORD *)(v7 + 184) & 8) == 0 )
        {
          memset(v46, 0, 0xB8uLL);
          v46[10] = &v51;
          LODWORD(v46[11]) = 8;
          BYTE3(v46[13]) = 0;
          v46[0] = v15;
          LODWORD(v46[1]) = v16;
          v46[2] = v15;
          v46[3] = v15 + (unsigned int)v16;
          *(_DWORD *)(a1 + 8) |= 1u;
          NtfsInitializeIoContext(a1, (__int64)v47, 0);
          *(_QWORD *)(a2 + 24) = 0LL;
LABEL_74:
          *(_DWORD *)(a2 + 48) = 0;
          LODWORD(v37) = NtfsPrepareBuffers(a1, (_IRP *)a2, v7, v15, v16, 0, &v36, (__int64)v46);
          v23 = v36;
          if ( v36 > 1 )
            *(_DWORD *)(a2 + 24) += v36;
          v24 = 0;
          while ( 1 )
          {
            v35 = v24;
            if ( v24 >= v23 )
            {
              if ( (_DWORD)v37 == (_DWORD)v16 )
                goto LABEL_85;
              v15 = (unsigned int)v37 + v43;
              v43 = v15;
              v45[3] = v15;
              LODWORD(v46[8]) += v37;
              LODWORD(v16) = v16 - v37;
              v41 = v16;
              goto LABEL_74;
            }
            v25 = 2LL * v24;
            v26 = v46[10];
            v48 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v46[10] + 16LL * v24 + 8) + 184LL) - 48LL);
            v49 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46[10] + 16LL * v24 + 8) + 184LL) - 64LL);
            v50 = *(_DWORD *)(v42 + 12);
            v45[0] = 0LL;
            v27 = (char *)NtfsMapUserBuffer(a2, 16);
            v17 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v38 + 216),
                    0x56402Eu,
                    0,
                    &v48,
                    0x10u,
                    &v27[v31],
                    *(_DWORD *)(v26 + 8 * v25 + 4),
                    v45);
            v30 = v17;
            if ( v17 < 0 )
              break;
            v31 += LODWORD(v45[0]);
            v28 = v34;
            if ( v34 <= LODWORD(v45[0]) )
              goto LABEL_85;
            v34 -= LODWORD(v45[0]);
            v40 = v28 - LODWORD(v45[0]);
            v24 = v35 + 1;
            v23 = v36;
          }
          if ( v31 )
          {
            v17 = 0;
            v30 = 0;
          }
          goto LABEL_85;
        }
        v17 = -1073741822;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v18 = 806536LL;
        goto LABEL_32;
      }
      v17 = -1073740750;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 806507LL;
        goto LABEL_63;
      }
    }
    else
    {
      v17 = -1073741807;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 806496LL;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, v17, v20);
      }
    }
    v30 = v17;
    FsRtlReleaseHeaderMutex(v44, v37);
    goto LABEL_85;
  }
  v11 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 806310LL);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 806311LL;
    goto LABEL_10;
  }
LABEL_11:
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v11, v8, v4);
  return v11;
}
