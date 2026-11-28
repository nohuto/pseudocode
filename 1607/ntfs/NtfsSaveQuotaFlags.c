/*
 * XREFs of NtfsSaveQuotaFlags @ 0x1C01AE8CC
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1C01ABAB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01AEB60 (NtfsSaveQuotaFlagsSafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsSaveQuotaFlags(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // [rsp+20h] [rbp-118h]
  int v6; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-F0h]
  __int64 v8; // [rsp+50h] [rbp-E8h]
  _QWORD *v9; // [rsp+58h] [rbp-E0h]
  _BYTE v10[8]; // [rsp+60h] [rbp-D8h] BYREF
  int *v11; // [rsp+68h] [rbp-D0h]
  size_t Size; // [rsp+70h] [rbp-C8h]
  void *Src; // [rsp+78h] [rbp-C0h]
  __int64 v14[3]; // [rsp+80h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-A0h]
  int v16; // [rsp+A0h] [rbp-98h] BYREF
  int *v17; // [rsp+A8h] [rbp-90h]
  __int64 v18; // [rsp+B0h] [rbp-88h]
  __int64 v19[3]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v20[4]; // [rsp+D8h] [rbp-60h] BYREF
  int v21; // [rsp+DCh] [rbp-5Ch]

  v9 = a1;
  v7 = a2;
  v4 = *(_QWORD *)(a2 + 136);
  v8 = v4;
  NtfsAcquireExclusiveScbEx(a1, v4, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
  v6 = 1;
  v16 = 4;
  v17 = &v6;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v16, (__int64)v10, (__int64)v14, (__int64)v19) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 2757790LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v4 + 168), 2757790LL);
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_323468600_62099290_FeatureDescriptorDetails)
    && (unsigned int)Size > 0x3C )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 2757797LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v4 + 168), 2757797LL);
  }
  memmove(v20, Src, (unsigned int)Size);
  v21 = *(_DWORD *)(a2 + 4464);
  v11 = &v6;
  Src = v20;
  NtOfsUpdateRecord((int)a1, v4, v5, (__int64)v19, (__int64)v14);
  *(_DWORD *)(a2 + 4460) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
}
