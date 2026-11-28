/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C0018400
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C000AC50 (NtfsSnapshotScbInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D530 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 */

void __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  _BYTE *v11; // r12
  __int64 v12; // rsi
  char v13; // al
  __int64 v14; // rcx
  bool v15; // zf
  int v16; // edx
  int v17; // r9d
  __int64 QuadPart; // rax
  LARGE_INTEGER v19; // rsi
  int v20; // edx
  _FILE_OBJECT *v21; // rdx
  __int64 v22; // rax
  int v23; // r9d
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // r14
  int v27; // edx
  signed __int64 v28; // rcx
  bool v29; // zf
  signed __int64 v30; // r15
  signed __int64 v31; // rdx
  signed __int64 v32; // rcx
  bool v33; // zf
  signed __int64 v34; // rcx
  unsigned __int64 v35; // rax
  signed __int64 v36; // rcx
  bool v37; // zf
  signed __int64 v38; // r14
  __int64 v39; // [rsp+38h] [rbp-70h]
  struct _CC_FILE_SIZES v41; // [rsp+50h] [rbp-58h] BYREF

  v11 = a7;
  v12 = *(_QWORD *)(a3 + 184);
  v39 = v12;
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( (*a7 & 0x20) == 0 )
      *(_DWORD *)(*(_QWORD *)(v12 + 48) + 80LL) |= 0x1000u;
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x800) == 0 )
      {
        v13 = a7[1];
        if ( (v13 & 0x20) != 0 )
        {
          if ( (v13 & 2) != 0 )
          {
            v15 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0;
          }
          else
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 0);
            if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0
              && ((*(_DWORD *)(a4 + 496) & 0x10000) != 0
               || (v14 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 48LL)) == 0
               || *(_QWORD *)(v14 + 168) != *(_QWORD *)(a4 + 168)) )
            {
              NtfsSnapshotScbInternal((_QWORD *)a1, a4, 0);
            }
            a7[1] |= 2u;
            v15 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0;
          }
          if ( v15 )
          {
            NtfsUpdateScbFromFileObject(*(_QWORD *)(v12 + 48), a4, 0);
            v41 = *(struct _CC_FILE_SIZES *)(a4 + 24);
            if ( (*a2 & 2) == 0 )
            {
              QuadPart = v41.FileSize.QuadPart;
              if ( a6 > *(_QWORD *)(a4 + 32) )
                QuadPart = a6;
              v41.FileSize.QuadPart = QuadPart;
            }
            v19 = a5;
            v41.ValidDataLength = a5;
            LOBYTE(v17) = 1;
            NtfsWriteFileSizes(a1, v16, (unsigned int)&v41, v17, 1, 1);
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_21:
            FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
            if ( (*a2 & 2) != 0 || (v24 = *(_QWORD *)(a4 + 32), a6 <= v24) )
            {
LABEL_22:
              if ( v19.QuadPart <= *(_QWORD *)(a4 + 32) )
              {
                if ( v19.QuadPart <= *(_QWORD *)(a4 + 40) )
                  goto LABEL_29;
                if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496403LL);
                v20 = *(_DWORD *)(a4 + 184);
                if ( (v20 & 0x20000) == 0 )
                  goto LABEL_28;
                v36 = *(_QWORD *)(a4 + 448);
                if ( v36 >= v19.QuadPart )
                {
                  if ( *(_QWORD *)(a4 + 40) <= v19.QuadPart )
                  {
LABEL_28:
                    *(LARGE_INTEGER *)(a4 + 40) = v19;
                    goto LABEL_29;
                  }
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v19.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v38 = (v19.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v38 < v36 )
                    {
                      if ( (v20 & 0x200) != 0 && v36 != v38 && (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496403LL);
                      *(_QWORD *)(a4 + 448) = v38;
                    }
                    goto LABEL_28;
                  }
                  if ( (v20 & 0x200) == 0 )
                  {
LABEL_106:
                    *(LARGE_INTEGER *)(a4 + 448) = v19;
                    goto LABEL_28;
                  }
                  v37 = v36 == v19.QuadPart;
                }
                else
                {
                  v37 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                }
                if ( !v37 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496403LL);
                goto LABEL_106;
              }
              if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496395LL);
              v23 = *(_DWORD *)(a4 + 184);
              if ( (v23 & 0x20000) == 0 )
              {
LABEL_37:
                *(_QWORD *)(a4 + 40) = *(_QWORD *)(a4 + 32);
LABEL_29:
                v41 = *(struct _CC_FILE_SIZES *)(a4 + 24);
                v21 = *(_FILE_OBJECT **)(v39 + 48);
                v22 = *((_QWORD *)v21 + 5);
                if ( v22 && *(_QWORD *)(v22 + 8) && (*v11 & 2) != 0 )
                  NtfsSetBothCacheSizes(a1, v21, &v41, a4);
                FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
                return;
              }
              v31 = *(_QWORD *)(a4 + 448);
              v32 = *(_QWORD *)(a4 + 32);
              if ( v31 >= v32 )
              {
                if ( *(_QWORD *)(a4 + 40) <= v32 )
                  goto LABEL_37;
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v32 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v34 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v34 >= v31 )
                    goto LABEL_37;
                  if ( (v23 & 0x200) != 0 && v31 != v34 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496395LL);
                  v35 = (*(_QWORD *)(a4 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_89:
                  *(_QWORD *)(a4 + 448) = v35;
                  goto LABEL_37;
                }
                if ( (v23 & 0x200) == 0 )
                {
LABEL_88:
                  v35 = *(_QWORD *)(a4 + 32);
                  goto LABEL_89;
                }
                v33 = v31 == v32;
              }
              else
              {
                v33 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              }
              if ( !v33 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496395LL);
              goto LABEL_88;
            }
            v25 = *(_DWORD *)(a4 + 184);
            if ( (v25 & 0x20000) == 0 || v24 >= a6 )
              goto LABEL_40;
            v26 = *(_QWORD *)(a4 + 448);
            if ( a6 < v26 )
              v26 = a6;
            if ( v26 <= *(_QWORD *)(a4 + 40) )
            {
LABEL_40:
              *(_QWORD *)(a4 + 32) = a6;
              goto LABEL_22;
            }
            if ( (v25 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496391LL);
            v27 = *(_DWORD *)(a4 + 184);
            if ( (v27 & 0x20000) != 0 )
            {
              v28 = *(_QWORD *)(a4 + 448);
              if ( v28 < v26 )
              {
                v29 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                goto LABEL_67;
              }
              if ( *(_QWORD *)(a4 + 40) > v26 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
                {
                  if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v27 & 0x200) != 0 && v28 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496391LL);
                    *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v30 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v30 < v28 )
                    {
                      if ( (v27 & 0x200) != 0 && v28 != v30 && (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496391LL);
                      *(_QWORD *)(a4 + 448) = v30;
                    }
                  }
                  goto LABEL_71;
                }
                if ( (v27 & 0x200) == 0 )
                  goto LABEL_70;
                v29 = v28 == v26;
LABEL_67:
                if ( !v29 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496391LL);
LABEL_70:
                *(_QWORD *)(a4 + 448) = v26;
              }
            }
LABEL_71:
            *(_QWORD *)(a4 + 40) = v26;
            v11 = a7;
            goto LABEL_40;
          }
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 4u);
      }
      v19 = a5;
      goto LABEL_21;
    }
  }
}
