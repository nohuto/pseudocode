/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C01C6B90
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // r13
  unsigned int v9; // esi
  __int64 v10; // r8
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  PVOID v16; // r12
  volatile void *v17; // rcx
  unsigned int v18; // eax
  int v19; // eax
  signed int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // r9
  char v24; // [rsp+B0h] [rbp-A8h]
  int v25; // [rsp+B4h] [rbp-A4h]
  __int64 v26; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v27; // [rsp+C8h] [rbp-90h] BYREF
  unsigned int v28; // [rsp+D0h] [rbp-88h]
  __int64 v29; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-78h]
  _QWORD v31[4]; // [rsp+E8h] [rbp-70h] BYREF
  __int64 v32; // [rsp+108h] [rbp-50h]
  __int64 v33; // [rsp+110h] [rbp-48h]
  unsigned int Length; // [rsp+178h] [rbp+20h]

  v4 = 0;
  v25 = 0;
  v30 = *(_QWORD *)(a2 + 184);
  v5 = v30;
  v24 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)v31, &v26, (__int64)&v27, (__int64)&v29, 0)
     - 2 > 1
    || (v7 = v27, (*(_DWORD *)(v27 + 184) & 0x80000) != 0) )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202002LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 1202003LL;
      goto LABEL_57;
    }
    return v9;
  }
  v8 = v31[0];
  if ( *(_BYTE *)(v31[0] + 842LL) >= 2u )
  {
    v11 = v29;
    if ( !v29 || (*(_DWORD *)(v29 + 4) & 0x2000) == 0 )
    {
      v12 = v26;
      v13 = *(_QWORD *)(v26 + 304);
      if ( v13 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
        v14 = *(_QWORD *)(v12 + 304);
        if ( (*(_DWORD *)(v14 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v11) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
          v9 = -1072103362;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 1202043LL);
          LOBYTE(v15) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103362, v15, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v10 = 1202044LL;
            goto LABEL_57;
          }
          return v9;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
      }
      v16 = NtfsMapUserBuffer(a2, 16);
      v31[1] = v16;
      Length = *(_DWORD *)(v30 + 8);
      v17 = *(volatile void **)(v30 + 32);
      v31[2] = v17;
      v18 = *(_DWORD *)(v30 + 16);
      v28 = v18;
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v17, v18, 1u);
        ProbeForWrite(v16, Length, 1u);
      }
      if ( *(_QWORD *)(v12 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v12, 1u);
        v24 = 1;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
      if ( *(_DWORD *)(v7 + 240) != 128 || *(_QWORD *)(v7 + 592) != -1LL )
      {
        v19 = *(_DWORD *)(v7 + 496);
        if ( (v19 & 0x10000) != 0 )
          v20 = -1073741202;
        else
          v20 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v25 = v20;
        if ( v20 >= 0 )
        {
          v32 = *(_QWORD *)(v7 + 488);
          v33 = v32;
          v31[3] = qword_1C0084268;
          if ( qword_1C0084268 )
          {
            v25 = _guard_dispatch_icall_fptr();
            if ( v25 >= 0 && !v32 && *(_QWORD *)(v7 + 488) )
              *(_DWORD *)(v7 + 184) &= ~0x1000000u;
            _InterlockedIncrement64((volatile signed __int64 *)(v8 + 8648));
            *(_QWORD *)(a2 + 56) = Length;
            v21 = v25;
          }
          else
          {
            v21 = -1073741808;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1202209LL);
            v25 = -1073741808;
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          NtfsCleanupTransaction(a1, v21, 1);
        }
        else if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 1202115LL);
        }
        v7 = v27;
        v12 = v26;
      }
      if ( v24 )
      {
        if ( *(_WORD *)v12 != 1794 )
          v12 = *(_QWORD *)(v12 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
      if ( (_BYTE)NtfsStatusDebugFlags && v25 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v25, 1202242LL);
      v9 = v25;
      LOBYTE(v4) = v25 >= 0;
      LOBYTE(v22) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v25, v22, v4);
      return v9;
    }
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202024LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 1202025LL;
      goto LABEL_57;
    }
  }
  else
  {
    v9 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1202012LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 1202013LL;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    }
  }
  return v9;
}
