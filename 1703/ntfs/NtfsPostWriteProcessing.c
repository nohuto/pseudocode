/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C0018228
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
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
  int v10; // r14d
  _BYTE *v11; // r12
  __int64 v12; // rdi
  char v13; // al
  LARGE_INTEGER v14; // rdi
  __int64 v15; // rax
  int v16; // edx
  int v17; // edx
  _FILE_OBJECT *v18; // rdx
  __int64 v19; // rax
  int v20; // r9d
  __int64 v21; // rsi
  int v22; // edx
  signed __int64 v23; // rcx
  bool v24; // zf
  signed __int64 v25; // r15
  signed __int64 v26; // rdx
  signed __int64 v27; // rcx
  bool v28; // zf
  signed __int64 v29; // rcx
  unsigned __int64 v30; // rax
  signed __int64 v31; // rcx
  bool v32; // zf
  signed __int64 v33; // rsi
  bool v34; // zf
  int v35; // edx
  int v36; // r9d
  __int64 QuadPart; // rax
  __int64 v38; // [rsp+38h] [rbp-70h]
  struct _CC_FILE_SIZES v40; // [rsp+50h] [rbp-58h] BYREF

  v10 = a1;
  v11 = a7;
  v12 = *(_QWORD *)(a3 + 184);
  v38 = v12;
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
            v34 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0;
          }
          else
          {
            NtfsAcquireExclusiveScbEx(a1, a4, 0);
            a7[1] |= 2u;
            v34 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0;
          }
          if ( v34 )
          {
            NtfsUpdateScbFromFileObject(*(_QWORD *)(v12 + 48), a4, 0LL);
            v40 = *(struct _CC_FILE_SIZES *)(a4 + 24);
            if ( (*a2 & 2) == 0 )
            {
              QuadPart = v40.FileSize.QuadPart;
              if ( a6 > *(_QWORD *)(a4 + 32) )
                QuadPart = a6;
              v40.FileSize.QuadPart = QuadPart;
            }
            v14 = a5;
            v40.ValidDataLength = a5;
            LOBYTE(v36) = 1;
            NtfsWriteFileSizes(v10, v35, (unsigned int)&v40, v36, 1, 1);
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_10:
            FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144, a3);
            if ( (*a2 & 2) != 0 || (v15 = *(_QWORD *)(a4 + 32), a6 <= v15) )
            {
LABEL_14:
              if ( v14.QuadPart <= *(_QWORD *)(a4 + 32) )
              {
                if ( v14.QuadPart <= *(_QWORD *)(a4 + 40) )
                  goto LABEL_21;
                if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496258LL);
                v17 = *(_DWORD *)(a4 + 184);
                if ( (v17 & 0x20000) == 0 )
                  goto LABEL_20;
                v31 = *(_QWORD *)(a4 + 448);
                if ( v31 >= v14.QuadPart )
                {
                  if ( *(_QWORD *)(a4 + 40) <= v14.QuadPart )
                  {
LABEL_20:
                    *(LARGE_INTEGER *)(a4 + 40) = v14;
                    goto LABEL_21;
                  }
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v33 = (v14.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v33 < v31 )
                    {
                      if ( (v17 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496258LL);
                      *(_QWORD *)(a4 + 448) = v33;
                    }
                    goto LABEL_20;
                  }
                  if ( (v17 & 0x200) == 0 )
                  {
LABEL_96:
                    *(LARGE_INTEGER *)(a4 + 448) = v14;
                    goto LABEL_20;
                  }
                  v32 = v31 == v14.QuadPart;
                }
                else
                {
                  v32 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                }
                if ( !v32 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496258LL);
                goto LABEL_96;
              }
              if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496250LL);
              v20 = *(_DWORD *)(a4 + 184);
              if ( (v20 & 0x20000) == 0 )
              {
LABEL_29:
                *(_QWORD *)(a4 + 40) = *(_QWORD *)(a4 + 32);
LABEL_21:
                v40 = *(struct _CC_FILE_SIZES *)(a4 + 24);
                v18 = *(_FILE_OBJECT **)(v38 + 48);
                v19 = *((_QWORD *)v18 + 5);
                if ( v19 && *(_QWORD *)(v19 + 8) && (*v11 & 2) != 0 )
                  NtfsSetBothCacheSizes(a1, v18, &v40, a4);
                FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
                return;
              }
              v26 = *(_QWORD *)(a4 + 448);
              v27 = *(_QWORD *)(a4 + 32);
              if ( v26 >= v27 )
              {
                if ( *(_QWORD *)(a4 + 40) <= v27 )
                  goto LABEL_29;
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v29 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v29 >= v26 )
                    goto LABEL_29;
                  if ( (v20 & 0x200) != 0 && v26 != v29 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496250LL);
                  v30 = (*(_QWORD *)(a4 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_79:
                  *(_QWORD *)(a4 + 448) = v30;
                  goto LABEL_29;
                }
                if ( (v20 & 0x200) == 0 )
                {
LABEL_78:
                  v30 = *(_QWORD *)(a4 + 32);
                  goto LABEL_79;
                }
                v28 = v26 == v27;
              }
              else
              {
                v28 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              }
              if ( !v28 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496250LL);
              goto LABEL_78;
            }
            v16 = *(_DWORD *)(a4 + 184);
            if ( (v16 & 0x20000) == 0 || v15 >= a6 )
              goto LABEL_13;
            v21 = *(_QWORD *)(a4 + 448);
            if ( a6 < v21 )
              v21 = a6;
            if ( v21 <= *(_QWORD *)(a4 + 40) )
            {
LABEL_13:
              *(_QWORD *)(a4 + 32) = a6;
              goto LABEL_14;
            }
            if ( (v16 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496246LL);
            v22 = *(_DWORD *)(a4 + 184);
            if ( (v22 & 0x20000) != 0 )
            {
              v23 = *(_QWORD *)(a4 + 448);
              if ( v23 < v21 )
              {
                v24 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                goto LABEL_57;
              }
              if ( *(_QWORD *)(a4 + 40) > v21 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
                {
                  if ( v21 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v22 & 0x200) != 0 && v23 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496246LL);
                    *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v25 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v25 < v23 )
                    {
                      if ( (v22 & 0x200) != 0 && v23 != v25 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496246LL);
                      *(_QWORD *)(a4 + 448) = v25;
                    }
                  }
                  goto LABEL_61;
                }
                if ( (v22 & 0x200) == 0 )
                  goto LABEL_60;
                v24 = v23 == v21;
LABEL_57:
                if ( !v24 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496246LL);
LABEL_60:
                *(_QWORD *)(a4 + 448) = v21;
              }
            }
LABEL_61:
            *(_QWORD *)(a4 + 40) = v21;
            v11 = a7;
            goto LABEL_13;
          }
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 4u);
      }
      v14 = a5;
      goto LABEL_10;
    }
  }
}
