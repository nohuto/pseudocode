/*
 * XREFs of NtfsGetVolumeData @ 0x1C011BBB4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     LfsQueryLogFileInformation @ 0x1C00AF070 (LfsQueryLogFileInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _IRP *a2)
{
  int v4; // r15d
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ecx
  signed __int32 v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ebx
  unsigned __int64 v16; // rcx
  int v17; // edx
  int v18; // eax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  int v21; // eax
  unsigned __int32 v22; // ebx
  __int64 v24; // r8
  char v25; // [rsp+40h] [rbp-C8h]
  char v26; // [rsp+41h] [rbp-C7h]
  unsigned int v27; // [rsp+44h] [rbp-C4h]
  signed __int32 v28; // [rsp+48h] [rbp-C0h]
  unsigned int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v31[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v34[72]; // [rsp+80h] [rbp-88h] BYREF
  __int16 v35; // [rsp+C8h] [rbp-40h]
  __int16 v36; // [rsp+CAh] [rbp-3Eh]

  v31[1] = a1;
  v4 = 0;
  v25 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v30, &v33, (__int64)v31, (__int64)&v32, 1) == 1 )
  {
    v22 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1195754LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v24 = 1195755LL;
LABEL_64:
      NtfsStatusTraceAndDebugInternal(0LL, v22, v24);
    }
  }
  else
  {
    v29 = *(_DWORD *)(v5 + 8);
    v27 = v29;
    v7 = *((_QWORD *)a2 + 3);
    if ( v29 >= 0x60 )
    {
      v8 = v30;
      NtfsAcquireSharedVcb(a1, v30, 1);
      v26 = 1;
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
        v25 = 1;
        ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
        v26 = 0;
        v11 = *(_DWORD *)(v31[0] + 496LL);
        if ( (v11 & 0x10000) != 0 )
          v12 = -1073741202;
        else
          v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v28 = v12;
        if ( v12 >= 0 )
        {
          if ( (*(_BYTE *)(v8 + 4) & 0x81) == 0x81 )
            NtfsScanEntireBitmap(a1, v8, 0LL);
          *(_QWORD *)v7 = *(_QWORD *)(v8 + 432);
          *(_QWORD *)(v7 + 8) = *(_QWORD *)(v8 + 416);
          *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 288);
          *(_QWORD *)(v7 + 24) = *(_QWORD *)(v8 + 296);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 784));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6496));
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(v8 + 320) + *(_QWORD *)(v8 + 6488) + (*(__int64 *)(v8 + 320) >> 8);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6496));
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
          v15 = v29 - 96;
          v27 = 96;
          if ( v29 - 96 >= 0xE )
          {
            v29 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v8 + 224), (__int64)v34, &v29);
          }
          if ( v15 >= 0x20 )
          {
            *(_DWORD *)(v7 + 96) = 32;
            *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 842);
            *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 843);
            *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 368);
            *(_WORD *)(v7 + 108) = v35;
            *(_WORD *)(v7 + 110) = v36;
            *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1584);
            v16 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1588);
            v33 = v16;
            v17 = -1;
            v18 = -1;
            if ( v16 <= 0xFFFFFFFF )
              v18 = v16;
            *(_DWORD *)(v7 + 116) = v18;
            if ( *(_DWORD *)(v8 + 1592) == -1 )
              *(_DWORD *)(v7 + 120) = -1;
            else
              *(_DWORD *)(v7 + 120) = *(_DWORD *)(v8 + 1592) >> 4;
            v19 = *(unsigned int *)(v8 + 348) * (unsigned __int64)*(unsigned int *)(v8 + 1596);
            v32 = v19;
            if ( v19 <= 0xFFFFFFFF )
              v17 = v19;
            *(_DWORD *)(v7 + 124) = v17;
            v27 = 128;
          }
          else if ( v15 >= 4 )
          {
            if ( v15 >= 6 )
              *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 842);
            v9 = 8LL;
            if ( v15 < 8 )
              v9 = v15 >= 6 ? 6 : 0;
            else
              *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 843);
            if ( v15 >= 0xC )
            {
              v9 = 12LL;
              *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 368);
            }
            if ( v15 >= 0xE )
            {
              v9 = 14LL;
              *(_WORD *)(v7 + 108) = v35;
            }
            if ( v15 >= 0x10 )
            {
              v9 = 16LL;
              *(_WORD *)(v7 + 110) = v36;
            }
            if ( v15 >= 0x14 )
            {
              v9 = 20LL;
              *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1584);
            }
            if ( v15 >= 0x18 )
            {
              v9 = 24LL;
              v20 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1588);
              v31[0] = v20;
              v21 = -1;
              if ( v20 <= 0xFFFFFFFF )
                v21 = v20;
              *(_DWORD *)(v7 + 116) = v21;
            }
            if ( v15 >= 0x1C )
            {
              v9 = 28LL;
              if ( *(_DWORD *)(v8 + 1592) == -1 )
                *(_DWORD *)(v7 + 120) = -1;
              else
                *(_DWORD *)(v7 + 120) = *(_DWORD *)(v8 + 1592) >> 4;
            }
            *(_DWORD *)(v7 + 96) = v9;
            v27 = v9 + 96;
          }
          goto LABEL_53;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v12, 1195804LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1195786LL);
        v28 = -1073741202;
      }
      v8 = v30;
LABEL_53:
      if ( v25 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), v9);
      if ( v26 )
        ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
      *((_QWORD *)a2 + 7) = v27;
      if ( NtfsStatusDebugFlags && v28 )
        NtfsStatusTraceAndDebugInternal(a1, v28, 1196022LL);
      v22 = v28;
      LOBYTE(v4) = v28 >= 0;
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v28, v10, v4);
      return v22;
    }
    v22 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1195771LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v24 = 1195772LL;
      goto LABEL_64;
    }
  }
  return v22;
}
