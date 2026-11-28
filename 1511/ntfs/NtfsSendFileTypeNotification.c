/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C01246B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01A842C (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // r9
  int v9; // r8d
  char v11; // [rsp+40h] [rbp-58h]
  NTSTATUS v12; // [rsp+44h] [rbp-54h]
  _OWORD *P; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h] BYREF
  _QWORD *v15; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+20h] BYREF

  P = 0LL;
  v11 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v14,
                         &v16,
                         (__int64)&v15,
                         (__int64)&v17,
                         1) == 2
      && (*(_DWORD *)(v16 + 4) & 4) != 0 )
    {
      if ( v17 && (*(_DWORD *)(v17 + 4) & 0x2000) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_35;
        v9 = 1212819;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1212830);
          v12 = -1073741789;
          goto LABEL_19;
        }
        v6 = *(_QWORD *)(a2 + 24);
        if ( (*(_BYTE *)v6 & 3) != 3 )
        {
          if ( *(_DWORD *)(v6 + 4) == 1 )
          {
            if ( (*(_DWORD *)v6 & 2) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741637, 1212868);
              v12 = -1073741637;
            }
            else
            {
              P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x6646744Eu);
              *P = *(_OWORD *)(v6 + 8);
              v7 = v15;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v15, 0);
              v11 = 1;
              if ( !v7[72] )
              {
                v7[72] = P;
                NtfsPreloadAllocation(
                  a1,
                  (__int64)v7,
                  0LL,
                  (__int64)(v7[3] + *(unsigned int *)(v7[22] + 464LL)) >> *(_BYTE *)(v7[22] + 472LL));
                v8 = (*(_DWORD *)v6 & 1) != 0;
                if ( (*(_DWORD *)v6 & 2) != 0 )
                  v8 = (unsigned int)v8 | 2;
                v12 = NtfsTagFileForStorageNotification(a1, a2, v7, v8);
                if ( v12 >= 0 )
                  P = 0LL;
                goto LABEL_36;
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741404, 1212913);
              v12 = -1073741404;
            }
LABEL_19:
            v7 = v15;
LABEL_36:
            if ( P )
            {
              if ( !v11 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v7, 0);
                v11 = 1;
              }
              if ( (_OWORD *)v7[72] == P )
                v7[72] = 0LL;
            }
            if ( v11 )
              NtfsReleaseFcb(a1, v7[21]);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( (_BYTE)NtfsStatusDebugFlags && v12 )
              NtfsStatusTraceAndDebugInternal(a1, v12, 1213010);
            LOBYTE(v5) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, v12, v5, v12 >= 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              if ( v12 )
                NtfsStatusTraceAndDebugInternal(0LL, v12, 1213011);
            }
            return (unsigned int)v12;
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v9 = 1212853;
            goto LABEL_34;
          }
LABEL_35:
          v12 = -1073741811;
          goto LABEL_19;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_35;
        v9 = 1212843;
      }
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v9);
      goto LABEL_35;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 1212807;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1212778);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1212779);
  return 3221225485LL;
}
