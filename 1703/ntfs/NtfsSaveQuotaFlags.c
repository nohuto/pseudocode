/*
 * XREFs of NtfsSaveQuotaFlags @ 0x1C01CCCA4
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1C01CA0BC (NtfsDeleteQuotaIndices.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01CCEE8 (NtfsSaveQuotaFlagsSafe.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsSaveQuotaFlags(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  int v6; // [rsp+20h] [rbp-118h]
  int v7; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v8; // [rsp+48h] [rbp-F0h]
  __int64 v9; // [rsp+50h] [rbp-E8h]
  __int64 v10; // [rsp+58h] [rbp-E0h]
  _BYTE v11[8]; // [rsp+60h] [rbp-D8h] BYREF
  int *v12; // [rsp+68h] [rbp-D0h]
  size_t Size; // [rsp+70h] [rbp-C8h]
  void *Src; // [rsp+78h] [rbp-C0h]
  __int64 v15[3]; // [rsp+80h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-A0h]
  int v17; // [rsp+A0h] [rbp-98h] BYREF
  int *v18; // [rsp+A8h] [rbp-90h]
  __int64 v19; // [rsp+B0h] [rbp-88h]
  __int64 v20[3]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v21[4]; // [rsp+D8h] [rbp-60h] BYREF
  int v22; // [rsp+DCh] [rbp-5Ch]

  v10 = a1;
  v8 = a2;
  v4 = *(_QWORD *)(a2 + 136);
  v9 = v4;
  NtfsAcquireExclusiveScbEx(a1, v4, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v7 = 1;
  v17 = 4;
  v18 = &v7;
  v19 = 0LL;
  memset(v20, 0, sizeof(v20));
  if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v17, (__int64)v11, (__int64)v15, (__int64)v20) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 2757638LL);
    NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(v4 + 168), 2757638LL);
  }
  memmove(v21, Src, (unsigned int)Size);
  v22 = *(_DWORD *)(a2 + 4512);
  v12 = &v7;
  Src = v21;
  NtOfsUpdateRecord(a1, v4, v6, (__int64)v20, (__int64)v15);
  *(_DWORD *)(a2 + 4508) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168), v5);
}
