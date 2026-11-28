/*
 * XREFs of NtfsCommonSetQuota @ 0x1C01AABE4
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01ACA58 (NtfsFsQuotaSetInfo.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *a1, __int64 a2)
{
  int v4; // edi
  PVOID PoolWithTag; // r14
  __int64 v6; // rbx
  int v7; // eax
  SIZE_T v8; // r12
  struct _ERESOURCE *v9; // rbx
  unsigned int v10; // ebx
  PVOID v12; // rbx
  unsigned __int32 v13; // ebx
  __int64 v14; // r8
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v17[8]; // [rsp+58h] [rbp-40h] BYREF
  signed int v18; // [rsp+B0h] [rbp+18h]
  struct _ERESOURCE *v19; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v19 = 0LL;
  v16 = 0LL;
  v17[0] = 0LL;
  v15 = 0LL;
  PoolWithTag = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v6 + 48), (__int64)&v19, &v16, (__int64)v17, (__int64)&v15, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v8 = *(unsigned int *)(v6 + 8);
  if ( !v15 || (*(_WORD *)(v15 + 104) & 0x200) == 0 && (v7 != 6 || v16 != *((_QWORD *)v19[1].SharedWaiters + 21)) )
    goto LABEL_26;
  if ( !(_DWORD)v8 )
    goto LABEL_30;
  if ( (*(_DWORD *)(v15 + 4) & 2) == 0 )
  {
LABEL_26:
    if ( (_DWORD)v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 4063647LL);
      v18 = -1073741790;
LABEL_33:
      if ( !NtfsStatusDebugFlags )
        goto LABEL_37;
      v13 = v18;
      if ( !v18 )
        goto LABEL_37;
      v14 = 4063654LL;
      goto LABEL_36;
    }
LABEL_30:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4063651LL);
    v18 = -1073741811;
    goto LABEL_33;
  }
  v9 = v19;
  if ( (HIDWORD(v19->SystemResourcesList.Flink) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4063664LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 4063665LL);
    goto LABEL_38;
  }
  if ( (a1[2] & 1) == 0 )
    return NtfsPostRequest(a1, a2, 1, 0);
  NtfsAcquireSharedVcb((__int64)a1, v19, 1);
  if ( (HIDWORD(v9->SystemResourcesList.Flink) & 1) != 0 )
  {
    v12 = NtfsMapUserBuffer(a2, 16);
    if ( *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x5146744Eu);
      memmove(PoolWithTag, v12, v8);
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v18 = NtfsFsQuotaSetInfo((int)a1);
    NtfsCleanupTransaction((__int64)a1, v18, 0);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4063693LL);
    v18 = -1073741202;
    PoolWithTag = 0LL;
  }
  ExReleaseResourceLite(v19 + 21);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = v18;
    if ( v18 )
    {
      v14 = 4063763LL;
LABEL_36:
      NtfsStatusTraceAndDebugInternal((__int64)a1, v13, v14);
    }
  }
LABEL_37:
  v10 = v18;
  LOBYTE(v4) = v18 >= 0;
LABEL_38:
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v10, 1u, v4);
  return v10;
}
