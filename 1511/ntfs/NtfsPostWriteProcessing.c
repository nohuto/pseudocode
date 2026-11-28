/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C000A670
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016A80 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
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
  __int64 v11; // r13
  char v12; // al
  LARGE_INTEGER v13; // rax
  _FILE_OBJECT *v14; // rdx
  __int64 v15; // rax
  bool v16; // zf
  int v17; // r9d
  __int64 QuadPart; // rax
  struct _CC_FILE_SIZES v19; // [rsp+40h] [rbp-48h] BYREF

  v11 = *(_QWORD *)(a3 + 184);
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( (*a7 & 0x20) == 0 )
      *(_DWORD *)(*(_QWORD *)(v11 + 48) + 80LL) |= 0x1000u;
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x800) == 0 )
      {
        v12 = a7[1];
        if ( (v12 & 0x20) != 0
          && ((v12 & 2) != 0
            ? (v16 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0)
            : (NtfsAcquireExclusiveScbEx(a1, a4, 0LL), a7[1] |= 2u, v16 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0),
              v16) )
        {
          NtfsUpdateScbFromFileObject(*(_QWORD *)(v11 + 48), a4, 0LL);
          v19 = *(struct _CC_FILE_SIZES *)(a4 + 24);
          if ( (*a2 & 2) == 0 )
          {
            QuadPart = v19.FileSize.QuadPart;
            if ( a6 > *(_QWORD *)(a4 + 32) )
              QuadPart = a6;
            v19.FileSize.QuadPart = QuadPart;
          }
          v19.ValidDataLength = a5;
          LOBYTE(v17) = 1;
          NtfsWriteFileSizes(a1, a4, (unsigned int)&v19, v17, 1, 1);
          _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)(a4 + 184), 4u);
        }
      }
      FsRtlAcquireHeaderMutex(a4 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 144));
      if ( (*a2 & 2) == 0 && a6 > *(_QWORD *)(a4 + 32) )
        *(_QWORD *)(a4 + 32) = a6;
      if ( a5.QuadPart > *(_QWORD *)(a4 + 32) )
      {
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496053LL);
        v13 = *(LARGE_INTEGER *)(a4 + 32);
      }
      else
      {
        if ( a5.QuadPart <= *(_QWORD *)(a4 + 40) )
          goto LABEL_19;
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496061LL);
        v13 = a5;
      }
      *(LARGE_INTEGER *)(a4 + 40) = v13;
LABEL_19:
      v19 = *(struct _CC_FILE_SIZES *)(a4 + 24);
      v14 = *(_FILE_OBJECT **)(v11 + 48);
      v15 = *((_QWORD *)v14 + 5);
      if ( v15 && *(_QWORD *)(v15 + 8) && (*a7 & 2) != 0 )
        NtfsSetBothCacheSizes(a1, v14, &v19, a4);
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 144));
      FsRtlReleaseHeaderMutex(a4 + 104);
    }
  }
}
