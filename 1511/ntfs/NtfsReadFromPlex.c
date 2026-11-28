/*
 * XREFs of NtfsReadFromPlex @ 0x1C0193D14
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsInitializeIoContext @ 0x1C000452C (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0005398 (NtfsFreeIoContext.c)
 *     RtlULongLongAdd @ 0x1C000B21C (RtlULongLongAdd.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsPrepareBuffers @ 0x1C0012074 (NtfsPrepareBuffers.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, _QWORD *Irp)
{
  int v4; // esi
  __int64 v5; // r9
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rcx
  int v11; // r10d
  unsigned __int32 v12; // ebx
  int v13; // r8d
  ULONG_PTR v15; // r12
  signed __int64 v16; // r9
  ULONGLONG v17; // rdi
  NTSTATUS v18; // ebx
  int v19; // r8d
  __int64 v20; // r9
  int v21; // r10d
  __int64 v22; // r11
  PVOID v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rdx
  unsigned int v26; // edx
  unsigned int v27; // eax
  __int64 v28; // rdi
  unsigned int v29; // r13d
  unsigned int v30; // ecx
  unsigned int v31; // eax
  __int64 v32; // rdi
  __int64 v33; // rbx
  char *v34; // rax
  char *v35; // rax
  NTSTATUS v36; // [rsp+80h] [rbp-258h]
  unsigned int v37; // [rsp+84h] [rbp-254h]
  unsigned int v38; // [rsp+88h] [rbp-250h]
  unsigned int v39; // [rsp+88h] [rbp-250h]
  __int64 v40; // [rsp+90h] [rbp-248h]
  unsigned int v41; // [rsp+98h] [rbp-240h]
  int v42; // [rsp+9Ch] [rbp-23Ch]
  unsigned int v43; // [rsp+A0h] [rbp-238h] BYREF
  unsigned int v44; // [rsp+A4h] [rbp-234h]
  unsigned int v45; // [rsp+A8h] [rbp-230h]
  unsigned int v46; // [rsp+ACh] [rbp-22Ch]
  ULONG_PTR v47; // [rsp+B0h] [rbp-228h]
  __int64 v48; // [rsp+B8h] [rbp-220h]
  __int64 v49; // [rsp+C0h] [rbp-218h]
  __int64 v50; // [rsp+C8h] [rbp-210h]
  ULONG_PTR v51[2]; // [rsp+D0h] [rbp-208h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-1F8h]
  _QWORD *v53; // [rsp+E8h] [rbp-1F0h]
  ULONGLONG pullResult[2]; // [rsp+F0h] [rbp-1E8h] BYREF
  __int64 v55[24]; // [rsp+100h] [rbp-1D8h] BYREF
  _DWORD v56[20]; // [rsp+1C0h] [rbp-118h] BYREF
  __int64 v57; // [rsp+210h] [rbp-C8h] BYREF
  int v58; // [rsp+218h] [rbp-C0h]
  int v59; // [rsp+21Ch] [rbp-BCh]
  char v60; // [rsp+220h] [rbp-B8h] BYREF

  v48 = a1;
  v53 = Irp;
  v4 = 0;
  v56[0] = 0;
  memset(&v56[2], 0, 0x48uLL);
  v42 = 0;
  v6 = Irp[23];
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v40 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v50 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    v52 = v10;
    if ( !v10 )
      goto LABEL_6;
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v52 = 0LL;
    v11 = 1;
    v9 = v50;
  }
  if ( ((v11 - 2) & 0xFFFFFFFD) != 0 )
  {
LABEL_6:
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 805800);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 805801;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(a1, v12, v13);
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  if ( !v10 || (*(_DWORD *)(v10 + 4) & 0x2000) == 0 )
  {
    v15 = Irp[3];
    v47 = v15;
    v51[1] = v15;
    if ( !v15 )
    {
      v12 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 805829);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 805830;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v6 + 16) < 0x10u )
    {
      v12 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 805840);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 805841;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
    v16 = *(_QWORD *)v15;
    v49 = *(_QWORD *)v15;
    v17 = *(unsigned int *)(v15 + 8);
    v38 = *(_DWORD *)(v15 + 8);
    v37 = 0;
    v41 = 0;
    Irp[7] = 0LL;
    if ( v11 == 2 )
    {
      if ( (((unsigned int)v17 | (unsigned int)v16) & *(_DWORD *)(v9 + 464)) != 0 )
      {
        v18 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 805871;
LABEL_32:
          NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
          goto LABEL_33;
        }
        goto LABEL_33;
      }
    }
    else if ( v11 == 4
           && (((*(_DWORD *)(v9 + 348) - 1) & (unsigned int)v16) != 0LL
            || ((*(_DWORD *)(v9 + 348) - 1) & (unsigned int)v17) != 0) )
    {
      v18 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 805883;
      goto LABEL_32;
    }
    if ( v16 < 0 )
    {
      v18 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 805894;
      goto LABEL_32;
    }
    v18 = RtlULongLongAdd(v16, v17, pullResult);
    v36 = v18;
    if ( v18 < 0 )
    {
      v18 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 805902;
      goto LABEL_32;
    }
    if ( !(_DWORD)v17 )
      goto LABEL_86;
    if ( (unsigned int)v17 >= 0x10000 )
    {
      v18 = -1073741306;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 805924;
      goto LABEL_32;
    }
    v45 = *(_DWORD *)(v22 + 8);
    if ( v45 < (unsigned int)v17 )
    {
      v18 = -1073741789;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 805936;
      goto LABEL_32;
    }
    if ( v21 == 4 )
    {
      v57 = v20;
      v58 = v17;
      v59 = *(_DWORD *)(v15 + 12);
      v23 = NtfsMapUserBuffer((__int64)Irp, 16);
      v18 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v9 + 208), 0x56402Eu, 0, &v57, 0x10u, v23, v17, Irp + 7);
      v36 = v18;
      goto LABEL_86;
    }
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v40 + 168), v40, 0);
    v42 = 1;
    if ( (*(_DWORD *)(v40 + 496) & 0x10000) != 0 )
    {
      v18 = -1073741202;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 805973;
      goto LABEL_32;
    }
    if ( (*(_WORD *)(v40 + 444) & 0xC0FF) != 0 )
    {
      v18 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v19 = 805986;
      goto LABEL_32;
    }
    v24 = v40 + 104;
    FsRtlAcquireHeaderMutex(v40 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v40 + 144));
    if ( v49 < *(_QWORD *)(v40 + 32) )
    {
      v25 = *(_QWORD *)(v40 + 40);
      if ( v49 < v25 )
      {
        v41 = v25 - v49;
        v26 = ~(*(_DWORD *)(v50 + 348) - 1) & (*(_DWORD *)(v50 + 348) + v25 - v49 - 1);
        v44 = v26;
        v27 = v38;
        if ( v38 > v26 )
          v27 = v26;
        v39 = v27;
        _InterlockedIncrement((volatile signed __int32 *)(v40 + 144));
        FsRtlReleaseHeaderMutex(v24);
        if ( (*(_DWORD *)(v40 + 184) & 8) == 0 )
        {
          memset(v55, 0, 0xB8uLL);
          v55[10] = (__int64)&v60;
          LODWORD(v55[11]) = 8;
          BYTE3(v55[13]) = 0;
          v28 = v49;
          v55[0] = v49;
          v29 = v39;
          LODWORD(v55[1]) = v39;
          v55[2] = v49;
          v55[3] = v49 + v39;
          *(_DWORD *)(a1 + 8) |= 1u;
          NtfsInitializeIoContext(a1, (__int64)v56, 0);
          Irp[3] = 0LL;
LABEL_74:
          *((_DWORD *)Irp + 12) = 0;
          v44 = NtfsPrepareBuffers(a1, (_IRP *)Irp, v40, v28, v29, 0, &v43, (__int64)v55);
          v30 = v43;
          if ( v43 > 1 )
            *((_DWORD *)Irp + 6) += v43;
          v31 = 0;
          while ( 1 )
          {
            v46 = v31;
            if ( v31 >= v30 )
            {
              if ( v44 == v29 )
                goto LABEL_86;
              v28 = v44 + v49;
              v49 = v28;
              LODWORD(v55[8]) += v44;
              v29 -= v44;
              goto LABEL_74;
            }
            v32 = 2LL * v31;
            v33 = v55[10];
            v57 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55[10] + 16LL * v31 + 8) + 184LL) - 48LL);
            v58 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v55[10] + 16LL * v31 + 8) + 184LL) - 64LL);
            v59 = *(_DWORD *)(v15 + 12);
            v51[0] = 0LL;
            v34 = (char *)NtfsMapUserBuffer((__int64)Irp, 16);
            v18 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v50 + 208),
                    0x56402Eu,
                    0,
                    &v57,
                    0x10u,
                    &v34[v37],
                    *(_DWORD *)(v33 + 8 * v32 + 4),
                    v51);
            v36 = v18;
            if ( v18 < 0 )
              break;
            v37 += LODWORD(v51[0]);
            if ( v45 <= LODWORD(v51[0]) )
            {
              v15 = v47;
              goto LABEL_86;
            }
            v45 -= LODWORD(v51[0]);
            v31 = v46 + 1;
            v15 = v47;
            v30 = v43;
          }
          v15 = v47;
          if ( !v37 )
            goto LABEL_86;
          v18 = 0;
          goto LABEL_33;
        }
        v18 = -1073741822;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 806039;
          goto LABEL_32;
        }
LABEL_33:
        v36 = v18;
LABEL_86:
        Irp[3] = v15;
        if ( v42 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v40 + 168));
        NtfsFreeIoContext(a1);
        if ( v18 >= 0 )
        {
          if ( v37 <= v41 )
          {
            Irp[7] = v37;
          }
          else
          {
            v35 = (char *)NtfsMapUserBuffer((__int64)Irp, 16);
            memset(&v35[v41], 0, v37 - v41);
            Irp[7] = v41;
          }
        }
        if ( (_BYTE)NtfsStatusDebugFlags && v36 )
          NtfsStatusTraceAndDebugInternal(a1, v36, 806235);
        v12 = v36;
        LOBYTE(v4) = v36 >= 0;
        goto LABEL_11;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073740750, 806010);
      v36 = -1073740750;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 805999);
      v36 = -1073741807;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v40 + 144));
    FsRtlReleaseHeaderMutex(v24);
    v18 = v36;
    goto LABEL_86;
  }
  v12 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 805813);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v13 = 805814;
    goto LABEL_10;
  }
LABEL_11:
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v12, v5, v4);
  return v12;
}
