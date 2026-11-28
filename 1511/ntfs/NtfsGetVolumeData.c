/*
 * XREFs of NtfsGetVolumeData @ 0x1C0105878
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsQueryLogFileInformation @ 0x1C00A2C60 (LfsQueryLogFileInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r9
  unsigned int v7; // r13d
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r9
  int v11; // ecx
  NTSTATUS v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // r14d
  unsigned __int64 v16; // rcx
  int v17; // edx
  int v18; // eax
  unsigned __int64 v19; // rcx
  int v20; // r8d
  unsigned __int64 v21; // rcx
  int v22; // eax
  unsigned __int32 v23; // ebx
  int v25; // r8d
  char v26; // [rsp+40h] [rbp-C8h]
  char v27; // [rsp+41h] [rbp-C7h]
  unsigned int v28; // [rsp+44h] [rbp-C4h]
  NTSTATUS v29; // [rsp+48h] [rbp-C0h]
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  int v31; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v32[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v35[72]; // [rsp+80h] [rbp-88h] BYREF
  __int16 v36; // [rsp+C8h] [rbp-40h]
  __int16 v37; // [rsp+CAh] [rbp-3Eh]

  v32[1] = a1;
  v4 = 0;
  v27 = 0;
  v5 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v30, &v33, (__int64)v32, (__int64)&v34, 1) == 1 )
  {
    v23 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1195087);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v25 = 1195088;
LABEL_63:
      NtfsStatusTraceAndDebugInternal(0LL, v23, v25);
    }
  }
  else
  {
    v7 = *(_DWORD *)(v5 + 8);
    v28 = v7;
    v8 = a2[3];
    if ( v7 >= 0x60 )
    {
      v9 = v30;
      NtfsAcquireSharedVcb(a1, v30, 1);
      v26 = 1;
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
        v27 = 1;
        ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
        v26 = 0;
        v11 = *(_DWORD *)(v32[0] + 496LL);
        if ( (v11 & 0x10000) != 0 )
          v12 = -1073741202;
        else
          v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v29 = v12;
        if ( v12 >= 0 )
        {
          if ( (*(_BYTE *)(v9 + 4) & 0x81) == 0x81 )
            NtfsScanEntireBitmap(a1, v9, 0LL);
          *(_QWORD *)v8 = *(_QWORD *)(v9 + 424);
          *(_QWORD *)(v8 + 8) = *(_QWORD *)(v9 + 408);
          *(_QWORD *)(v8 + 16) = *(_QWORD *)(v9 + 280);
          *(_QWORD *)(v8 + 24) = *(_QWORD *)(v9 + 288);
          *(_QWORD *)(v8 + 32) = *(_QWORD *)(v9 + 312);
          *(_DWORD *)(v8 + 44) = *(_DWORD *)(v9 + 340);
          *(_DWORD *)(v8 + 48) = *(_DWORD *)(v9 + 344);
          *(_DWORD *)(v8 + 52) = *(_DWORD *)(v9 + 376);
          *(_QWORD *)(v8 + 56) = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 40LL);
          *(_QWORD *)(v8 + 64) = *(_QWORD *)(v9 + 392);
          *(_QWORD *)(v8 + 72) = *(_QWORD *)(v9 + 400);
          *(_QWORD *)(v8 + 80) = *(_QWORD *)(v9 + 1496);
          v13 = *(_QWORD *)(v9 + 1504);
          *(_QWORD *)(v8 + 88) = v13;
          *(_DWORD *)(v8 + 40) = *(_DWORD *)(v9 + 348);
          v14 = *(_QWORD *)(v9 + 280);
          if ( v13 > v14 )
            *(_QWORD *)(v8 + 88) = v14;
          v15 = v7 - 96;
          v28 = 96;
          if ( v7 - 96 >= 0xE )
          {
            v31 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v9 + 216), (__int64)v35, &v31);
          }
          if ( v15 >= 0x20 )
          {
            *(_DWORD *)(v8 + 96) = 32;
            *(_WORD *)(v8 + 100) = *(unsigned __int8 *)(v9 + 786);
            *(_WORD *)(v8 + 102) = *(unsigned __int8 *)(v9 + 787);
            *(_DWORD *)(v8 + 104) = *(_DWORD *)(v9 + 360);
            *(_WORD *)(v8 + 108) = v36;
            *(_WORD *)(v8 + 110) = v37;
            *(_DWORD *)(v8 + 112) = *(_DWORD *)(v9 + 1528);
            v16 = *(unsigned int *)(v9 + 348) * (unsigned __int64)*(unsigned int *)(v9 + 1532);
            v33 = v16;
            v17 = -1;
            v18 = -1;
            if ( v16 <= 0xFFFFFFFF )
              v18 = v16;
            *(_DWORD *)(v8 + 116) = v18;
            if ( *(_DWORD *)(v9 + 1536) == -1 )
              *(_DWORD *)(v8 + 120) = -1;
            else
              *(_DWORD *)(v8 + 120) = *(_DWORD *)(v9 + 1536) >> 4;
            v19 = *(unsigned int *)(v9 + 340) * (unsigned __int64)*(unsigned int *)(v9 + 1540);
            v34 = v19;
            if ( v19 <= 0xFFFFFFFF )
              v17 = v19;
            *(_DWORD *)(v8 + 124) = v17;
            v28 = 128;
          }
          else if ( v15 >= 4 )
          {
            v20 = 0;
            if ( v15 >= 6 )
            {
              v20 = 6;
              *(_WORD *)(v8 + 100) = *(unsigned __int8 *)(v9 + 786);
            }
            if ( v15 >= 8 )
            {
              v20 = 8;
              *(_WORD *)(v8 + 102) = *(unsigned __int8 *)(v9 + 787);
            }
            if ( v15 >= 0xC )
            {
              v20 = 12;
              *(_DWORD *)(v8 + 104) = *(_DWORD *)(v9 + 360);
            }
            if ( v15 >= 0xE )
            {
              v20 = 14;
              *(_WORD *)(v8 + 108) = v36;
            }
            if ( v15 >= 0x10 )
            {
              v20 = 16;
              *(_WORD *)(v8 + 110) = v37;
            }
            if ( v15 >= 0x14 )
            {
              v20 = 20;
              *(_DWORD *)(v8 + 112) = *(_DWORD *)(v9 + 1528);
            }
            if ( v15 >= 0x18 )
            {
              v20 = 24;
              v21 = *(unsigned int *)(v9 + 348) * (unsigned __int64)*(unsigned int *)(v9 + 1532);
              v32[0] = v21;
              v22 = -1;
              if ( v21 <= 0xFFFFFFFF )
                v22 = v21;
              *(_DWORD *)(v8 + 116) = v22;
            }
            if ( v15 >= 0x1C )
            {
              v20 = 28;
              if ( *(_DWORD *)(v9 + 1536) == -1 )
                *(_DWORD *)(v8 + 120) = -1;
              else
                *(_DWORD *)(v8 + 120) = *(_DWORD *)(v9 + 1536) >> 4;
            }
            *(_DWORD *)(v8 + 96) = v20;
            v28 = v20 + 96;
          }
          goto LABEL_52;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v12, 1195137);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1195119);
        v29 = -1073741202;
      }
      v9 = v30;
LABEL_52:
      if ( v27 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL));
      if ( v26 )
        ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
      a2[7] = v28;
      if ( (_BYTE)NtfsStatusDebugFlags && v29 )
        NtfsStatusTraceAndDebugInternal(a1, v29, 1195355);
      v23 = v29;
      LOBYTE(v4) = v29 >= 0;
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v29, v10, v4);
      return v23;
    }
    v23 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1195104);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v25 = 1195105;
      goto LABEL_63;
    }
  }
  return v23;
}
