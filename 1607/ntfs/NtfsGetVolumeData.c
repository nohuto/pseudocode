/*
 * XREFs of NtfsGetVolumeData @ 0x1C01192F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     LfsQueryLogFileInformation @ 0x1C00FACE0 (LfsQueryLogFileInformation.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsGetVolumeData(_QWORD *a1, _IRP *a2)
{
  int v4; // r15d
  __int64 v5; // rbx
  __int64 v6; // r14
  struct _ERESOURCE *v7; // rsi
  int v8; // ecx
  signed __int32 v9; // ebx
  __int64 v10; // rcx
  PVOID Reserved2; // rax
  unsigned int v12; // ebx
  unsigned __int64 v13; // rcx
  int v14; // edx
  int v15; // eax
  unsigned __int64 v16; // rcx
  int v17; // r8d
  unsigned __int64 v18; // rcx
  int v19; // eax
  unsigned __int32 v20; // ebx
  __int64 v22; // r8
  char v23; // [rsp+40h] [rbp-C8h]
  char v24; // [rsp+41h] [rbp-C7h]
  unsigned int v25; // [rsp+44h] [rbp-C4h]
  signed __int32 v26; // [rsp+48h] [rbp-C0h]
  unsigned int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v29[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  char v32[72]; // [rsp+80h] [rbp-88h] BYREF
  __int16 v33; // [rsp+C8h] [rbp-40h]
  __int16 v34; // [rsp+CAh] [rbp-3Eh]

  v29[1] = a1;
  v4 = 0;
  v23 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)v28,
                       &v31,
                       (__int64)v29,
                       (__int64)&v30,
                       1) == 1 )
  {
    v20 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1195723LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v22 = 1195724LL;
LABEL_63:
      NtfsStatusTraceAndDebugInternal(0LL, v20, v22);
    }
  }
  else
  {
    v27 = *(_DWORD *)(v5 + 8);
    v25 = v27;
    v6 = *((_QWORD *)a2 + 3);
    if ( v27 >= 0x60 )
    {
      v7 = *(struct _ERESOURCE **)v28;
      NtfsAcquireSharedVcb((__int64)a1, *(struct _ERESOURCE **)v28, 1);
      v24 = 1;
      if ( (HIDWORD(v7->SystemResourcesList.Flink) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)&v7->NumberOfSharedWaiters, 0);
        v23 = 1;
        ExReleaseResourceLite(v7 + 21);
        v24 = 0;
        v8 = *(_DWORD *)(v29[0] + 496LL);
        if ( (v8 & 0x10000) != 0 )
          v9 = -1073741202;
        else
          v9 = (v8 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v26 = v9;
        if ( v9 >= 0 )
        {
          if ( (BYTE4(v7->SystemResourcesList.Flink) & 0x81) == 0x81 )
            NtfsScanEntireBitmap((int)a1, (int)v7);
          *(_QWORD *)v6 = v7[4].OwnerTable;
          *(_QWORD *)(v6 + 8) = v7[4].SystemResourcesList.Flink;
          *(_QWORD *)(v6 + 16) = v7[2].Reserved2;
          *(_QWORD *)(v6 + 24) = v7[2].Address;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)&v7[7].SystemResourcesList.Blink);
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)&v7[62]);
          *(_QWORD *)(v6 + 32) = (char *)v7[3].SystemResourcesList.Blink
                               + v7[61].SpinLock
                               + ((__int64)v7[3].SystemResourcesList.Blink >> 8);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)&v7[62]);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)&v7[7].SystemResourcesList.Blink);
          *(_DWORD *)(v6 + 44) = HIDWORD(v7[3].SharedWaiters);
          *(_DWORD *)(v6 + 48) = v7[3].ExclusiveWaiters;
          *(_DWORD *)(v6 + 52) = v7[3].NumberOfSharedWaiters;
          *(_QWORD *)(v6 + 56) = *(_QWORD *)(v7->OwnerEntry.OwnerThread + 40);
          *(_QWORD *)(v6 + 64) = v7[3].Address;
          *(_QWORD *)(v6 + 72) = v7[3].SpinLock;
          *(_QWORD *)(v6 + 80) = v7[14].OwnerEntry.OwnerThread;
          v10 = *(_QWORD *)&v7[14].OwnerEntry.0;
          *(_QWORD *)(v6 + 88) = v10;
          *(_DWORD *)(v6 + 40) = HIDWORD(v7[3].ExclusiveWaiters);
          Reserved2 = v7[2].Reserved2;
          if ( v10 > (__int64)Reserved2 )
            *(_QWORD *)(v6 + 88) = Reserved2;
          v12 = v27 - 96;
          v25 = 96;
          if ( v27 - 96 >= 0xE )
          {
            v27 = 80;
            LfsQueryLogFileInformation((__int64)v7[2].OwnerTable, (__int64)v32, &v27);
          }
          if ( v12 >= 0x20 )
          {
            *(_DWORD *)(v6 + 96) = 32;
            *(_WORD *)(v6 + 100) = BYTE2(v7[7].ActiveEntries);
            *(_WORD *)(v6 + 102) = HIBYTE(v7[7].ActiveEntries);
            *(struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 *)(v6 + 104) = v7[3].OwnerEntry.0;
            *(_WORD *)(v6 + 108) = v33;
            *(_WORD *)(v6 + 110) = v34;
            *(_DWORD *)(v6 + 112) = v7[14].Reserved2;
            v13 = HIDWORD(v7[3].ExclusiveWaiters) * (unsigned __int64)HIDWORD(v7[14].Reserved2);
            v31 = v13;
            v14 = -1;
            v15 = -1;
            if ( v13 <= 0xFFFFFFFF )
              v15 = v13;
            *(_DWORD *)(v6 + 116) = v15;
            if ( LODWORD(v7[14].Address) == -1 )
              *(_DWORD *)(v6 + 120) = -1;
            else
              *(_DWORD *)(v6 + 120) = LODWORD(v7[14].Address) >> 4;
            v16 = HIDWORD(v7[3].SharedWaiters) * (unsigned __int64)HIDWORD(v7[14].CreatorBackTraceIndex);
            v30 = v16;
            if ( v16 <= 0xFFFFFFFF )
              v14 = v16;
            *(_DWORD *)(v6 + 124) = v14;
            v25 = 128;
          }
          else if ( v12 >= 4 )
          {
            v17 = 0;
            if ( v12 >= 6 )
            {
              v17 = 6;
              *(_WORD *)(v6 + 100) = BYTE2(v7[7].ActiveEntries);
            }
            if ( v12 >= 8 )
            {
              v17 = 8;
              *(_WORD *)(v6 + 102) = HIBYTE(v7[7].ActiveEntries);
            }
            if ( v12 >= 0xC )
            {
              v17 = 12;
              *(struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 *)(v6 + 104) = v7[3].OwnerEntry.0;
            }
            if ( v12 >= 0xE )
            {
              v17 = 14;
              *(_WORD *)(v6 + 108) = v33;
            }
            if ( v12 >= 0x10 )
            {
              v17 = 16;
              *(_WORD *)(v6 + 110) = v34;
            }
            if ( v12 >= 0x14 )
            {
              v17 = 20;
              *(_DWORD *)(v6 + 112) = v7[14].Reserved2;
            }
            if ( v12 >= 0x18 )
            {
              v17 = 24;
              v18 = HIDWORD(v7[3].ExclusiveWaiters) * (unsigned __int64)HIDWORD(v7[14].Reserved2);
              v29[0] = v18;
              v19 = -1;
              if ( v18 <= 0xFFFFFFFF )
                v19 = v18;
              *(_DWORD *)(v6 + 116) = v19;
            }
            if ( v12 >= 0x1C )
            {
              v17 = 28;
              if ( LODWORD(v7[14].Address) == -1 )
                *(_DWORD *)(v6 + 120) = -1;
              else
                *(_DWORD *)(v6 + 120) = LODWORD(v7[14].Address) >> 4;
            }
            *(_DWORD *)(v6 + 96) = v17;
            v25 = v17 + 96;
          }
          goto LABEL_52;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v9, 1195773LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1195755LL);
        v26 = -1073741202;
      }
      v7 = *(struct _ERESOURCE **)v28;
LABEL_52:
      if ( v23 )
        NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)&v7->NumberOfSharedWaiters + 168LL));
      if ( v24 )
        ExReleaseResourceLite(v7 + 21);
      *((_QWORD *)a2 + 7) = v25;
      if ( NtfsStatusDebugFlags && v26 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v26, 1195991LL);
      v20 = v26;
      LOBYTE(v4) = v26 >= 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v26, 1u, v4);
      return v20;
    }
    v20 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 1195740LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v22 = 1195741LL;
      goto LABEL_63;
    }
  }
  return v20;
}
