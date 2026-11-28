/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C013CC30
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C013CF78 (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r15
  _QWORD *v8; // rbx
  __int64 v9; // r9
  __int64 v10; // r8
  char v12; // [rsp+40h] [rbp-58h]
  int v13; // [rsp+44h] [rbp-54h]
  _OWORD *P; // [rsp+50h] [rbp-48h]
  __int64 v15; // [rsp+58h] [rbp-40h] BYREF
  _QWORD *v16; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+20h] BYREF

  P = 0LL;
  v12 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v15,
                         &v17,
                         (__int64)&v16,
                         (__int64)&v18,
                         1) == 2
      && (*(_DWORD *)(v17 + 4) & 4) != 0 )
    {
      if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v10 = 1213935LL;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1213946LL);
          v13 = -1073741789;
          goto LABEL_19;
        }
        v7 = *(_QWORD *)(a2 + 24);
        if ( (*(_BYTE *)v7 & 3) != 3 )
        {
          if ( *(_DWORD *)(v7 + 4) == 1 )
          {
            if ( (*(_DWORD *)v7 & 2) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 1213984LL);
              v13 = -1073741637;
            }
            else
            {
              P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x6646744Eu);
              *P = *(_OWORD *)(v7 + 8);
              v8 = v16;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v16, 0);
              v12 = 1;
              if ( !v8[72] )
              {
                v8[72] = P;
                NtfsPreloadAllocation(
                  a1,
                  (__int64)v8,
                  0LL,
                  (__int64)(v8[3] + *(unsigned int *)(v8[22] + 472LL)) >> *(_BYTE *)(v8[22] + 480LL));
                v9 = (*(_DWORD *)v7 & 1) != 0;
                if ( (*(_DWORD *)v7 & 2) != 0 )
                  v9 = (unsigned int)v9 | 2;
                v13 = NtfsTagFileForStorageNotification(a1, a2, v8, v9);
                if ( v13 >= 0 )
                  P = 0LL;
                goto LABEL_36;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A4, 1214029LL);
              v13 = -1073741404;
            }
LABEL_19:
            v8 = v16;
LABEL_36:
            if ( P )
            {
              if ( !v12 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v8, 0);
                v12 = 1;
              }
              if ( (_OWORD *)v8[72] == P )
                v8[72] = 0LL;
            }
            if ( v12 )
              NtfsReleaseFcb(a1, v8[21], v5);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( NtfsStatusDebugFlags && v13 )
              NtfsStatusTraceAndDebugInternal(a1, v13, 1214126LL);
            LOBYTE(v6) = 1;
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v13, v6, v13 >= 0);
            if ( NtfsStatusDebugFlags )
            {
              if ( v13 )
                NtfsStatusTraceAndDebugInternal(0LL, v13, 1214127LL);
            }
            return (unsigned int)v13;
          }
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1213969LL;
            goto LABEL_34;
          }
LABEL_35:
          v13 = -1073741811;
          goto LABEL_19;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v10 = 1213959LL;
      }
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
      goto LABEL_35;
    }
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1213923LL;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1213894LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1213895LL);
  return 3221225485LL;
}
