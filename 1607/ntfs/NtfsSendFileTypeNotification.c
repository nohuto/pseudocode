/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C01442B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0144604 (NtfsTagFileForStorageNotification.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r15
  _QWORD *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r8
  char v10; // [rsp+40h] [rbp-58h]
  int v11; // [rsp+44h] [rbp-54h]
  _OWORD *P; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+58h] [rbp-40h] BYREF
  _QWORD *v14; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h] BYREF

  P = 0LL;
  v10 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         (__int64)a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v13,
                         &v15,
                         (__int64)&v14,
                         (__int64)&v16,
                         1) == 2
      && (*(_DWORD *)(v15 + 4) & 4) != 0 )
    {
      if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v8 = 1213635LL;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1213646LL);
          v11 = -1073741789;
          goto LABEL_19;
        }
        v5 = *(_QWORD *)(a2 + 24);
        if ( (*(_BYTE *)v5 & 3) != 3 )
        {
          if ( *(_DWORD *)(v5 + 4) == 1 )
          {
            if ( (*(_DWORD *)v5 & 2) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 1213684LL);
              v11 = -1073741637;
            }
            else
            {
              P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x6646744Eu);
              *P = *(_OWORD *)(v5 + 8);
              v6 = v14;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v14, 0);
              v10 = 1;
              if ( !v6[72] )
              {
                v6[72] = P;
                NtfsPreloadAllocationInternal(
                  (_DWORD)a1,
                  (_DWORD)v6,
                  0,
                  0,
                  (__int64)(v6[3] + *(unsigned int *)(v6[22] + 472LL)) >> *(_BYTE *)(v6[22] + 480LL),
                  0LL);
                v7 = (*(_DWORD *)v5 & 1) != 0;
                if ( (*(_DWORD *)v5 & 2) != 0 )
                  v7 = (unsigned int)v7 | 2;
                v11 = NtfsTagFileForStorageNotification(a1, a2, v6, v7);
                if ( v11 >= 0 )
                  P = 0LL;
                goto LABEL_36;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A4, 1213729LL);
              v11 = -1073741404;
            }
LABEL_19:
            v6 = v14;
LABEL_36:
            if ( P )
            {
              if ( !v10 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v6, 0);
                v10 = 1;
              }
              if ( (_OWORD *)v6[72] == P )
                v6[72] = 0LL;
            }
            if ( v10 )
              NtfsReleaseFcb((__int64)a1, v6[21]);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( NtfsStatusDebugFlags && v11 )
              NtfsStatusTraceAndDebugInternal((__int64)a1, v11, 1213826LL);
            NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v11, 1u, v11 >= 0);
            if ( NtfsStatusDebugFlags )
            {
              if ( v11 )
                NtfsStatusTraceAndDebugInternal(0LL, v11, 1213827LL);
            }
            return (unsigned int)v11;
          }
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1213669LL;
            goto LABEL_34;
          }
LABEL_35:
          v11 = -1073741811;
          goto LABEL_19;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v8 = 1213659LL;
      }
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
      goto LABEL_35;
    }
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1213623LL;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1213594LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1213595LL);
  return 3221225485LL;
}
