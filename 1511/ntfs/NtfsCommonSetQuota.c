/*
 * XREFs of NtfsCommonSetQuota @ 0x1C01AE7A4
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01B04E0 (NtfsFsQuotaSetInfo.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *a1, __int64 a2)
{
  int v4; // edi
  PVOID PoolWithTag; // r14
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // r9
  SIZE_T v9; // r12
  __int64 v10; // rbx
  unsigned int v11; // ebx
  PVOID v13; // rbx
  NTSTATUS v14; // ebx
  int v15; // r8d
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  __int64 v17; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v18[8]; // [rsp+58h] [rbp-40h] BYREF
  signed int v19; // [rsp+B0h] [rbp+18h]
  __int64 v20; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0LL;
  v17 = 0LL;
  v18[0] = 0LL;
  v16 = 0LL;
  PoolWithTag = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v6 + 48), (__int64)&v20, &v17, (__int64)v18, (__int64)&v16, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v9 = *(unsigned int *)(v6 + 8);
  if ( !v16 || (*(_WORD *)(v16 + 104) & 0x200) == 0 && (v7 != 6 || v17 != *(_QWORD *)(*(_QWORD *)(v20 + 136) + 168LL)) )
    goto LABEL_26;
  if ( !(_DWORD)v9 )
    goto LABEL_30;
  if ( (*(_DWORD *)(v16 + 4) & 2) == 0 )
  {
LABEL_26:
    if ( (_DWORD)v9 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 4063647);
      v19 = -1073741790;
LABEL_33:
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_37;
      v14 = v19;
      if ( !v19 )
        goto LABEL_37;
      v15 = 4063654;
      goto LABEL_36;
    }
LABEL_30:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4063651);
    v19 = -1073741811;
    goto LABEL_33;
  }
  v10 = v20;
  if ( (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 )
  {
    v11 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 4063664);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741662, 4063665);
    goto LABEL_38;
  }
  if ( (a1[2] & 1) == 0 )
    return NtfsPostRequest(a1, a2, 1, 0);
  NtfsAcquireSharedVcb((__int64)a1, v20, 1);
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    v13 = NtfsMapUserBuffer(a2, 16);
    if ( *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x5146744Eu);
      memmove(PoolWithTag, v13, v9);
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v19 = NtfsFsQuotaSetInfo((int)a1);
    NtfsCleanupTransaction((__int64)a1, v19, 0);
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 4063693);
    v19 = -1073741202;
    PoolWithTag = 0LL;
  }
  ExReleaseResourceLite((PERESOURCE)(v20 + 2176));
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v14 = v19;
    if ( v19 )
    {
      v15 = 4063763;
LABEL_36:
      NtfsStatusTraceAndDebugInternal((__int64)a1, v14, v15);
    }
  }
LABEL_37:
  v11 = v19;
  LOBYTE(v4) = v19 >= 0;
LABEL_38:
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v11, v8, v4);
  return v11;
}
