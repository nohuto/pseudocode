/*
 * XREFs of NtfsFsQuotaSetInfo @ 0x1C01CAF98
 * Callers:
 *     NtfsCommonSetQuota @ 0x1C01C91F4 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01CB9A0 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPrepareForDelete @ 0x1C01CBBCC (NtfsPrepareForDelete.c)
 */

NTSTATUS __fastcall NtfsFsQuotaSetInfo(__int64 a1, __int64 a2, _FILE_QUOTA_INFORMATION *a3, ULONG a4)
{
  _FILE_QUOTA_INFORMATION *v4; // rbx
  NTSTATUS result; // eax
  int v8; // esi
  __int64 NextEntryOffset; // rax
  ULONG ErrorOffset; // [rsp+58h] [rbp+10h] BYREF

  ErrorOffset = 0;
  v4 = a3;
  if ( *(_QWORD *)(a2 + 136) )
  {
    result = IoCheckQuotaBufferValidity(a3, a4, &ErrorOffset);
    v8 = result;
    *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = ErrorOffset;
    if ( result >= 0 )
    {
      ErrorOffset = 0;
      while ( 1 )
      {
        if ( RtlEqualSid(SeExports->SeAliasAdminsSid, &v4->Sid) && v4->QuotaLimit.QuadPart != -1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 2754157LL);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2754157LL);
        }
        if ( v4->QuotaLimit.QuadPart == -2 )
        {
          v8 = NtfsPrepareForDelete(a1);
          if ( v8 < 0 )
            break;
        }
        else
        {
          NtfsGetOwnerId(a1, &v4->Sid, 1, (__int64)v4);
        }
        NextEntryOffset = v4->NextEntryOffset;
        if ( !(_DWORD)NextEntryOffset )
          break;
        v4 = (_FILE_QUOTA_INFORMATION *)((char *)v4 + NextEntryOffset);
      }
      if ( (*(_DWORD *)(a2 + 4512) & 0xE00) != 0 && (*(_DWORD *)(a2 + 4512) & 0x40) != 0 )
        NtfsPostRepairQuotaIndex(a1, a2);
      return v8;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 2754120LL);
    return -1073741808;
  }
  return result;
}
