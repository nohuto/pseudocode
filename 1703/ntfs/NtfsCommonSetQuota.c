/*
 * XREFs of NtfsCommonSetQuota @ 0x1C01C91F4
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01CAF98 (NtfsFsQuotaSetInfo.c)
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
  __int64 v14; // [rsp+48h] [rbp-50h] BYREF
  __int64 v15; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v16[8]; // [rsp+58h] [rbp-40h] BYREF
  signed int v17; // [rsp+B0h] [rbp+18h]
  unsigned __int32 v18; // [rsp+B0h] [rbp+18h]
  __int64 v19; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v19 = 0LL;
  v15 = 0LL;
  v16[0] = 0LL;
  v14 = 0LL;
  PoolWithTag = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v6 + 48), (__int64)&v19, &v15, (__int64)v16, (__int64)&v14, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v9 = *(unsigned int *)(v6 + 8);
  if ( !v14 || (*(_WORD *)(v14 + 104) & 0x200) == 0 && (v7 != 6 || v15 != *(_QWORD *)(*(_QWORD *)(v19 + 136) + 168LL)) )
    goto LABEL_28;
  if ( !(_DWORD)v9 )
    goto LABEL_32;
  if ( (*(_DWORD *)(v14 + 4) & 2) == 0 )
  {
LABEL_28:
    if ( (_DWORD)v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 4063647LL);
      v18 = -1073741790;
LABEL_35:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v18, 4063654LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v18, v8, 0);
      return v18;
    }
LABEL_32:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4063651LL);
    v18 = -1073741811;
    goto LABEL_35;
  }
  v10 = v19;
  if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
  {
    v11 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4063664LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 4063665LL);
LABEL_12:
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v11, v8, v4);
    return v11;
  }
  if ( (a1[2] & 1) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)a1, v19, 1);
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      v13 = NtfsMapUserBuffer(a2, 16);
      if ( *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x5146744Eu);
        memmove(PoolWithTag, v13, v9);
      }
      *(_QWORD *)(a2 + 56) = 0LL;
      v17 = NtfsFsQuotaSetInfo((int)a1);
      NtfsCleanupTransaction((__int64)a1, v17, 0);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4063693LL);
      v17 = -1073741202;
      PoolWithTag = 0LL;
    }
    ExReleaseResourceLite((PERESOURCE)(v19 + 2232));
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v17, 4063763LL);
    v11 = v17;
    LOBYTE(v4) = v17 >= 0;
    goto LABEL_12;
  }
  return NtfsPostRequest(a1, a2, 1, 0);
}
