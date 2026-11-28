/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C0010F60
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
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
  bool v14; // zf
  __int64 QuadPart; // rax
  LARGE_INTEGER v16; // rdi
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // rsi
  int v20; // edx
  signed __int64 v21; // rcx
  bool v22; // zf
  signed __int64 v23; // r15
  int v24; // r9d
  signed __int64 v25; // rdx
  signed __int64 v26; // rcx
  bool v27; // zf
  signed __int64 v28; // rcx
  unsigned __int64 v29; // rax
  int v30; // edx
  signed __int64 v31; // rcx
  bool v32; // zf
  signed __int64 v33; // rsi
  _FILE_OBJECT *v34; // rdx
  __int64 v35; // rax
  __int64 v36; // [rsp+38h] [rbp-70h]
  struct _CC_FILE_SIZES v38; // [rsp+50h] [rbp-58h] BYREF

  v10 = a1;
  v11 = a7;
  v12 = *(_QWORD *)(a3 + 184);
  v36 = v12;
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
            v14 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0;
          }
          else
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a4, 0);
            a7[1] |= 2u;
            v14 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0;
          }
          if ( v14 )
          {
            NtfsUpdateScbFromFileObject(*(_QWORD *)(v12 + 48), a4, 0);
            v38 = *(struct _CC_FILE_SIZES *)(a4 + 24);
            if ( (*a2 & 2) == 0 )
            {
              QuadPart = v38.FileSize.QuadPart;
              if ( a6 > *(_QWORD *)(a4 + 32) )
                QuadPart = a6;
              v38.FileSize.QuadPart = QuadPart;
            }
            v16 = a5;
            v38.ValidDataLength = a5;
            NtfsWriteFileSizes(v10, 1, 1);
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_18:
            FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
            if ( (*a2 & 2) != 0 || (v17 = *(_QWORD *)(a4 + 32), a6 <= v17) )
            {
LABEL_53:
              if ( v16.QuadPart > *(_QWORD *)(a4 + 32) )
              {
                if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496304LL);
                v24 = *(_DWORD *)(a4 + 184);
                if ( (v24 & 0x20000) == 0 )
                  goto LABEL_76;
                v25 = *(_QWORD *)(a4 + 448);
                v26 = *(_QWORD *)(a4 + 32);
                if ( v25 < v26 )
                {
                  v27 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                  goto LABEL_71;
                }
                if ( *(_QWORD *)(a4 + 40) > v26 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v26 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v24 & 0x200) == 0 )
                    {
LABEL_74:
                      v29 = *(_QWORD *)(a4 + 32);
LABEL_75:
                      *(_QWORD *)(a4 + 448) = v29;
                      goto LABEL_76;
                    }
                    v27 = v25 == v26;
LABEL_71:
                    if ( !v27 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496304LL);
                    goto LABEL_74;
                  }
                  v28 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v28 < v25 )
                  {
                    if ( (v24 & 0x200) != 0 && v25 != v28 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496304LL);
                    v29 = (*(_QWORD *)(a4 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                    goto LABEL_75;
                  }
                }
LABEL_76:
                *(_QWORD *)(a4 + 40) = *(_QWORD *)(a4 + 32);
                goto LABEL_100;
              }
              if ( v16.QuadPart <= *(_QWORD *)(a4 + 40) )
              {
LABEL_100:
                v38 = *(struct _CC_FILE_SIZES *)(a4 + 24);
                v34 = *(_FILE_OBJECT **)(v36 + 48);
                v35 = *((_QWORD *)v34 + 5);
                if ( v35 && *(_QWORD *)(v35 + 8) && (*v11 & 2) != 0 )
                  NtfsSetBothCacheSizes(a1, v34, &v38, a4);
                FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
                return;
              }
              if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496312LL);
              v30 = *(_DWORD *)(a4 + 184);
              if ( (v30 & 0x20000) != 0 )
              {
                v31 = *(_QWORD *)(a4 + 448);
                if ( v31 < v16.QuadPart )
                {
                  v32 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                  goto LABEL_95;
                }
                if ( *(_QWORD *)(a4 + 40) > v16.QuadPart )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v16.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v33 = (v16.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v33 < v31 )
                    {
                      if ( (v30 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496312LL);
                      *(_QWORD *)(a4 + 448) = v33;
                    }
                    goto LABEL_99;
                  }
                  if ( (v30 & 0x200) == 0 )
                    goto LABEL_98;
                  v32 = v31 == v16.QuadPart;
LABEL_95:
                  if ( !v32 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496312LL);
LABEL_98:
                  *(LARGE_INTEGER *)(a4 + 448) = v16;
                }
              }
LABEL_99:
              *(LARGE_INTEGER *)(a4 + 40) = v16;
              goto LABEL_100;
            }
            v18 = *(_DWORD *)(a4 + 184);
            if ( (v18 & 0x20000) == 0 || v17 >= a6 )
              goto LABEL_52;
            v19 = *(_QWORD *)(a4 + 448);
            if ( a6 < v19 )
              v19 = a6;
            if ( v19 <= *(_QWORD *)(a4 + 40) )
            {
LABEL_52:
              *(_QWORD *)(a4 + 32) = a6;
              goto LABEL_53;
            }
            if ( (v18 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496300LL);
            v20 = *(_DWORD *)(a4 + 184);
            if ( (v20 & 0x20000) != 0 )
            {
              v21 = *(_QWORD *)(a4 + 448);
              if ( v21 < v19 )
              {
                v22 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                goto LABEL_47;
              }
              if ( *(_QWORD *)(a4 + 40) > v19 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
                {
                  if ( v19 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v20 & 0x200) != 0 && v21 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496300LL);
                    *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v23 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v23 < v21 )
                    {
                      if ( (v20 & 0x200) != 0 && v21 != v23 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496300LL);
                      *(_QWORD *)(a4 + 448) = v23;
                    }
                  }
                  goto LABEL_51;
                }
                if ( (v20 & 0x200) == 0 )
                  goto LABEL_50;
                v22 = v21 == v19;
LABEL_47:
                if ( !v22 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496300LL);
LABEL_50:
                *(_QWORD *)(a4 + 448) = v19;
              }
            }
LABEL_51:
            *(_QWORD *)(a4 + 40) = v19;
            v11 = a7;
            goto LABEL_52;
          }
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 4u);
      }
      v16 = a5;
      goto LABEL_18;
    }
  }
}
