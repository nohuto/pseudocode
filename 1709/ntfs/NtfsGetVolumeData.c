/*
 * XREFs of NtfsGetVolumeData @ 0x1C01513D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsQueryLogFileInformation @ 0x1C00AF454 (LfsQueryLogFileInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsGetVolumeData(_QWORD *a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // r12d
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // r9
  int v10; // ecx
  signed int v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ebx
  unsigned __int64 v16; // rcx
  int v17; // edx
  int v18; // eax
  unsigned int v19; // eax
  unsigned __int64 v20; // rcx
  int v21; // r8d
  unsigned __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // ebx
  __int64 v27; // r8
  char v28; // [rsp+40h] [rbp-D8h]
  char v29; // [rsp+41h] [rbp-D7h]
  unsigned int v30; // [rsp+44h] [rbp-D4h]
  int v31; // [rsp+48h] [rbp-D0h]
  __int64 v32; // [rsp+50h] [rbp-C8h] BYREF
  int v33; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD v34[2]; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int64 v35; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v36; // [rsp+78h] [rbp-A0h] BYREF
  _BYTE v37[72]; // [rsp+90h] [rbp-88h] BYREF
  __int16 v38; // [rsp+D8h] [rbp-40h]
  __int16 v39; // [rsp+DAh] [rbp-3Eh]

  v34[1] = a1;
  v28 = 0;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v32,
                       &v36,
                       (__int64)v34,
                       (__int64)&v35,
                       1) == 1 )
  {
    v25 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1195836LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v27 = 1195837LL;
LABEL_64:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v27);
    }
  }
  else
  {
    v6 = *(_DWORD *)(v4 + 8);
    v30 = v6;
    v7 = *((_QWORD *)a2 + 3);
    if ( v6 >= 0x60 )
    {
      v8 = v32;
      NtfsAcquireSharedVcb((__int64)a1, v32, 1);
      v29 = 1;
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
        v28 = 1;
        ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
        v29 = 0;
        v10 = *(_DWORD *)(v34[0] + 496LL);
        if ( (v10 & 0x10000) != 0 )
          v11 = -1073741202;
        else
          v11 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v31 = v11;
        if ( v11 >= 0 )
        {
          v12 = *(_DWORD *)(v8 + 4);
          if ( (v12 & 0x80u) != 0 && (v12 & 1) != 0 )
            NtfsScanEntireBitmap((__int64)a1, v8, 0);
          *(_QWORD *)v7 = *(_QWORD *)(v8 + 432);
          *(_QWORD *)(v7 + 8) = *(_QWORD *)(v8 + 416);
          *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 288);
          *(_QWORD *)(v7 + 24) = *(_QWORD *)(v8 + 296);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 784));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6432));
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(v8 + 320) + *(_QWORD *)(v8 + 6424) + (*(__int64 *)(v8 + 320) >> 8);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6432));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 784));
          *(_DWORD *)(v7 + 44) = *(_DWORD *)(v8 + 348);
          *(_DWORD *)(v7 + 48) = *(_DWORD *)(v8 + 352);
          *(_DWORD *)(v7 + 52) = *(_DWORD *)(v8 + 384);
          *(_QWORD *)(v7 + 56) = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
          *(_QWORD *)(v7 + 64) = *(_QWORD *)(v8 + 400);
          *(_QWORD *)(v7 + 72) = *(_QWORD *)(v8 + 408);
          *(_QWORD *)(v7 + 80) = *(_QWORD *)(v8 + 1552);
          v13 = *(_QWORD *)(v8 + 1560);
          *(_QWORD *)(v7 + 88) = v13;
          *(_DWORD *)(v7 + 40) = *(_DWORD *)(v8 + 356);
          v14 = *(_QWORD *)(v8 + 288);
          if ( v13 > v14 )
            *(_QWORD *)(v7 + 88) = v14;
          v15 = v6 - 96;
          v30 = 96;
          if ( v6 - 96 >= 0xE )
          {
            v33 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v8 + 224), (__int64)v37, &v33);
          }
          if ( v15 >= 0x20 )
          {
            *(_DWORD *)(v7 + 96) = 32;
            *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 842);
            *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 843);
            *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 368);
            *(_WORD *)(v7 + 108) = v38;
            *(_WORD *)(v7 + 110) = v39;
            *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1584);
            v16 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1588);
            v36 = v16;
            v17 = -1;
            v18 = -1;
            if ( v16 <= 0xFFFFFFFF )
              v18 = v16;
            *(_DWORD *)(v7 + 116) = v18;
            v19 = *(_DWORD *)(v8 + 1592);
            if ( v19 == -1 )
              *(_DWORD *)(v7 + 120) = -1;
            else
              *(_DWORD *)(v7 + 120) = v19 >> 4;
            v20 = *(unsigned int *)(v8 + 348) * (unsigned __int64)*(unsigned int *)(v8 + 1596);
            v35 = v20;
            if ( v20 <= 0xFFFFFFFF )
              v17 = v20;
            *(_DWORD *)(v7 + 124) = v17;
            v30 = 128;
          }
          else if ( v15 >= 4 )
          {
            v21 = v15 >= 6 ? 6 : 0;
            if ( v15 >= 6 )
              *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 842);
            if ( v15 >= 8 )
            {
              v21 = 8;
              *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 843);
            }
            if ( v15 >= 0xC )
            {
              v21 = 12;
              *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 368);
            }
            if ( v15 >= 0xE )
            {
              v21 = 14;
              *(_WORD *)(v7 + 108) = v38;
            }
            if ( v15 >= 0x10 )
            {
              v21 = 16;
              *(_WORD *)(v7 + 110) = v39;
            }
            if ( v15 >= 0x14 )
            {
              v21 = 20;
              *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1584);
            }
            if ( v15 >= 0x18 )
            {
              v21 = 24;
              v22 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1588);
              v34[0] = v22;
              v23 = -1;
              if ( v22 <= 0xFFFFFFFF )
                v23 = v22;
              *(_DWORD *)(v7 + 116) = v23;
            }
            if ( v15 >= 0x1C )
            {
              v21 = 28;
              v24 = *(_DWORD *)(v8 + 1592);
              if ( v24 == -1 )
                *(_DWORD *)(v7 + 120) = -1;
              else
                *(_DWORD *)(v7 + 120) = v24 >> 4;
            }
            *(_DWORD *)(v7 + 96) = v21;
            v30 = v21 + 96;
          }
          goto LABEL_53;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1195886LL);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1195868LL);
        v31 = -1073741202;
      }
      v8 = v32;
LABEL_53:
      if ( v28 )
        NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL));
      if ( v29 )
        ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
      *((_QWORD *)a2 + 7) = v30;
      if ( (_BYTE)NtfsStatusDebugFlags && v31 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v31, 1196104LL);
      v25 = v31;
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v31, v9, v31 >= 0);
      return v25;
    }
    v25 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225507LL, 1195853LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v27 = 1195854LL;
      goto LABEL_64;
    }
  }
  return v25;
}
