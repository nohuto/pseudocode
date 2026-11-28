/*
 * XREFs of NtfsMarkUserLimit @ 0x1C01CB5D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C00501C4 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01CB530 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r8
  _WORD *v6; // rcx
  __int64 v7; // rax
  ULONG v8; // eax
  int v9; // [rsp+20h] [rbp-D8h]
  char v10; // [rsp+40h] [rbp-B8h]
  int Record; // [rsp+44h] [rbp-B4h]
  _BYTE v12[8]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-A8h]
  unsigned int v14; // [rsp+58h] [rbp-A0h]
  _WORD *v15; // [rsp+60h] [rbp-98h]
  __int64 v16; // [rsp+68h] [rbp-90h]
  PVOID v17; // [rsp+70h] [rbp-88h] BYREF
  int v18; // [rsp+78h] [rbp-80h] BYREF
  __int64 v19; // [rsp+80h] [rbp-78h]
  __int64 v20; // [rsp+88h] [rbp-70h]
  __int64 v21[3]; // [rsp+98h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-48h]

  v17 = (PVOID)a2;
  v16 = *(_QWORD *)(a1 + 64);
  v4 = v16;
  v10 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb(a1, v16, 1);
  if ( (*(_DWORD *)(v16 + 4) & 0x8000823) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v16 + 136), 0);
    v10 = 1;
    v18 = 4;
    v19 = a2 + 4;
    v20 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(v16 + 136), (__int64)&v18, (__int64)v12, (__int64)v21, a2 + 16);
    if ( Record >= 0 && v14 >= 0x38 && (v6 = v15, 4 * *((unsigned __int8 *)v15 + 49) + 56 == v14) )
    {
      *(_OWORD *)(a2 + 56) = *(_OWORD *)v15;
      *(_OWORD *)(a2 + 72) = *((_OWORD *)v6 + 1);
      *(_OWORD *)(a2 + 88) = *((_OWORD *)v6 + 2);
      v7 = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 72) = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 96) = v7;
      *(_DWORD *)(a2 + 60) |= 2u;
      v8 = RtlLengthSid(v15 + 24);
      if ( NtfsLogEvent(a1, v15, v8 + 48, 1, 1074004005, -1073741697) )
      {
        v13 = a2 + 4;
        v15 = (_WORD *)(a2 + 56);
        v14 = 48;
        NtOfsUpdateRecord(a1, *(_QWORD *)(v4 + 136), v9, a2 + 16, (__int64)v21);
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 64));
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2755556LL);
    Record = -1073741202;
  }
  if ( Record != -1073741608 && Record != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4632));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, &v17, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4632));
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v10 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), v5);
  ExReleaseResourceLite((PERESOURCE)(v4 + 2232));
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Record, 2755685LL);
    NtfsRaiseStatusInternal(a1, Record, 0, 0, 2755685LL);
  }
}
