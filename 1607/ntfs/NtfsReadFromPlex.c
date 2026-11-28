/*
 * XREFs of NtfsReadFromPlex @ 0x1C018CD7C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsPrepareBuffers @ 0x1C0008138 (NtfsPrepareBuffers.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsInitializeIoContext @ 0x1C0017740 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0017CD8 (NtfsFreeIoContext.c)
 *     RtlULongLongAdd @ 0x1C001A934 (RtlULongLongAdd.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00FD418 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, _QWORD *Irp)
{
  int v4; // esi
  __int64 v5; // r8
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  __int64 v15; // r10
  __int64 v16; // rdi
  ULONGLONG v17; // r12
  signed __int32 v18; // ebx
  __int64 v19; // r8
  __int64 v20; // r10
  __int64 v21; // r11
  PVOID v22; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned int v25; // ecx
  __int64 v26; // r9
  unsigned int v27; // ecx
  unsigned int v28; // eax
  __int64 v29; // rdi
  __int64 v30; // rbx
  char *v31; // rax
  int v32; // eax
  char *v33; // rax
  signed __int32 v34; // [rsp+80h] [rbp-258h]
  unsigned int v35; // [rsp+84h] [rbp-254h]
  int v36; // [rsp+90h] [rbp-248h]
  unsigned int v37; // [rsp+94h] [rbp-244h]
  unsigned int v38; // [rsp+98h] [rbp-240h]
  _DWORD v39[3]; // [rsp+9Ch] [rbp-23Ch] BYREF
  __int64 v40; // [rsp+A8h] [rbp-230h]
  __int64 v41; // [rsp+B0h] [rbp-228h]
  ULONGLONG pullResult; // [rsp+B8h] [rbp-220h] BYREF
  int v43; // [rsp+C0h] [rbp-218h]
  int v44; // [rsp+C4h] [rbp-214h]
  __int64 v45; // [rsp+C8h] [rbp-210h]
  __int64 v46; // [rsp+D0h] [rbp-208h]
  ULONG_PTR v47; // [rsp+D8h] [rbp-200h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-1F8h]
  __int64 v49; // [rsp+E8h] [rbp-1F0h]
  _QWORD *v50; // [rsp+F0h] [rbp-1E8h]
  __int64 v51; // [rsp+F8h] [rbp-1E0h]
  __int64 v52[24]; // [rsp+100h] [rbp-1D8h] BYREF
  _DWORD v53[20]; // [rsp+1C0h] [rbp-118h] BYREF
  __int64 v54; // [rsp+210h] [rbp-C8h] BYREF
  int v55; // [rsp+218h] [rbp-C0h]
  int v56; // [rsp+21Ch] [rbp-BCh]
  char v57; // [rsp+220h] [rbp-B8h] BYREF

  v41 = a1;
  v50 = Irp;
  v4 = 0;
  v53[0] = 0;
  memset(&v53[2], 0, 0x48uLL);
  v36 = 0;
  v6 = Irp[23];
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v40 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    if ( !v10 )
      goto LABEL_6;
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v11 = 1LL;
    v9 = v45;
    v40 = v45;
  }
  if ( (((_DWORD)v11 - 2) & 0xFFFFFFFD) != 0 )
  {
LABEL_6:
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 806330LL);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 806331LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(a1, v12, v13);
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  if ( !v10 || (*(_DWORD *)(v10 + 4) & 0x2000) == 0 )
  {
    v15 = Irp[3];
    v48 = v15;
    v49 = v15;
    if ( !v15 )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 806361LL);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 806362LL;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v6 + 16) < 0x10u )
    {
      v12 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 806372LL);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 806373LL;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
    v16 = *(_QWORD *)v15;
    v45 = *(_QWORD *)v15;
    v17 = *(unsigned int *)(v15 + 8);
    v35 = 0;
    v37 = 0;
    Irp[7] = 0LL;
    if ( (_DWORD)v11 == 2 )
    {
      if ( (((unsigned int)v17 | (unsigned int)v16) & *(_DWORD *)(v9 + 472)) != 0 )
      {
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_33:
          v34 = v18;
LABEL_84:
          Irp[3] = v48;
          if ( v36 )
            NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
          NtfsFreeIoContext(a1, v9, v5, v11);
          if ( v18 >= 0 )
          {
            if ( v35 <= v37 )
            {
              Irp[7] = v35;
            }
            else
            {
              v33 = (char *)NtfsMapUserBuffer((__int64)Irp, 16);
              memset(&v33[v37], 0, v35 - v37);
              Irp[7] = v37;
            }
          }
          if ( NtfsStatusDebugFlags && v34 )
            NtfsStatusTraceAndDebugInternal(a1, v34, 806767LL);
          v12 = v34;
          LOBYTE(v4) = v34 >= 0;
          goto LABEL_11;
        }
        v19 = 806403LL;
LABEL_32:
        NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
        goto LABEL_33;
      }
    }
    else if ( (_DWORD)v11 == 4 )
    {
      v9 = (unsigned int)(*(_DWORD *)(v9 + 356) - 1);
      if ( ((unsigned int)v9 & (unsigned int)v16) != 0LL || ((unsigned int)v9 & (unsigned int)v17) != 0 )
      {
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v19 = 806415LL;
        goto LABEL_32;
      }
    }
    if ( v16 < 0 )
    {
      v18 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 806426LL;
      goto LABEL_32;
    }
    v18 = RtlULongLongAdd(v16, v17, &pullResult);
    v34 = v18;
    if ( v18 < 0 )
    {
      v18 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 806434LL;
      goto LABEL_32;
    }
    if ( !(_DWORD)v17 )
      goto LABEL_84;
    if ( (unsigned int)v17 >= 0x10000 )
    {
      v18 = -1073741306;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 806456LL;
      goto LABEL_32;
    }
    LODWORD(pullResult) = *(_DWORD *)(v21 + 8);
    v43 = pullResult;
    if ( (unsigned int)pullResult < (unsigned int)v17 )
    {
      v18 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 806468LL;
      goto LABEL_32;
    }
    if ( (_DWORD)v11 == 4 )
    {
      v54 = v16;
      v55 = v17;
      v56 = *(_DWORD *)(v20 + 12);
      v22 = NtfsMapUserBuffer((__int64)Irp, 16);
      v18 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v40 + 216), 0x56402Eu, 0, &v54, 0x10u, v22, v17, Irp + 7);
      v34 = v18;
      goto LABEL_84;
    }
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 0);
    v36 = 1;
    if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
    {
      v18 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 806505LL;
      goto LABEL_32;
    }
    if ( (*(_WORD *)(v8 + 444) & 0xC0FF) != 0 )
    {
      v18 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 806518LL;
      goto LABEL_32;
    }
    *(_QWORD *)&v39[1] = v8 + 144;
    v46 = v8 + 104;
    FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
    if ( v16 < *(_QWORD *)(v8 + 32) )
    {
      v24 = *(_QWORD *)(v8 + 40);
      if ( v16 < v24 )
      {
        v37 = v24 - v16;
        v25 = ~(*(_DWORD *)(v40 + 356) - 1) & (*(_DWORD *)(v40 + 356) + v24 - v16 - 1);
        if ( (unsigned int)v17 > v25 )
          LODWORD(v17) = v25;
        v44 = v17;
        FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
        if ( (*(_DWORD *)(v8 + 184) & 8) == 0 )
        {
          memset(v52, 0, 0xB8uLL);
          v52[10] = (__int64)&v57;
          LODWORD(v52[11]) = 8;
          BYTE3(v52[13]) = 0;
          v52[0] = v16;
          LODWORD(v52[1]) = v17;
          v52[2] = v16;
          v52[3] = v16 + (unsigned int)v17;
          *(_DWORD *)(a1 + 8) |= 1u;
          NtfsInitializeIoContext(a1, (__int64)v53, 0LL, v26);
          Irp[3] = 0LL;
LABEL_73:
          *((_DWORD *)Irp + 12) = 0;
          v39[1] = NtfsPrepareBuffers(a1, (_IRP *)Irp, v8, v16, v17, 0, v39, (__int64)v52);
          v27 = v39[0];
          if ( v39[0] > 1u )
            *((_DWORD *)Irp + 6) += v39[0];
          v28 = 0;
          while ( 1 )
          {
            v38 = v28;
            if ( v28 >= v27 )
            {
              if ( v39[1] == (_DWORD)v17 )
                goto LABEL_84;
              v16 = v39[1] + v45;
              v45 = v16;
              v51 = v16;
              LODWORD(v52[8]) += v39[1];
              LODWORD(v17) = v17 - v39[1];
              v44 = v17;
              goto LABEL_73;
            }
            v29 = 2LL * v28;
            v30 = v52[10];
            v54 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v52[10] + 16LL * v28 + 8) + 184LL) - 48LL);
            v55 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v52[10] + 16LL * v28 + 8) + 184LL) - 64LL);
            v56 = *(_DWORD *)(v48 + 12);
            v47 = 0LL;
            v31 = (char *)NtfsMapUserBuffer((__int64)Irp, 16);
            v18 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v40 + 216),
                    0x56402Eu,
                    0,
                    &v54,
                    0x10u,
                    &v31[v35],
                    *(_DWORD *)(v30 + 8 * v29 + 4),
                    &v47);
            v34 = v18;
            if ( v18 < 0 )
              break;
            v35 += v47;
            v32 = pullResult;
            if ( (unsigned int)pullResult <= (unsigned int)v47 )
              goto LABEL_84;
            LODWORD(pullResult) = pullResult - v47;
            v43 = v32 - v47;
            v28 = v38 + 1;
            v27 = v39[0];
          }
          if ( v35 )
          {
            v18 = 0;
            v34 = 0;
          }
          goto LABEL_84;
        }
        v18 = -1073741822;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v19 = 806571LL;
        goto LABEL_32;
      }
      v18 = -1073740750;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 806542LL;
        goto LABEL_62;
      }
    }
    else
    {
      v18 = -1073741807;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 806531LL;
LABEL_62:
        NtfsStatusTraceAndDebugInternal(0LL, v18, v23);
      }
    }
    v34 = v18;
    FsRtlReleaseHeaderMutex(v46, *(_QWORD *)&v39[1]);
    goto LABEL_84;
  }
  v12 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 806345LL);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 806346LL;
    goto LABEL_10;
  }
LABEL_11:
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, v12, 1u, v4);
  return v12;
}
