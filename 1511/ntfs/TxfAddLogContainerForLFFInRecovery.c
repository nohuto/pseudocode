/*
 * XREFs of TxfAddLogContainerForLFFInRecovery @ 0x1C01D4FB0
 * Callers:
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0045B30 (TxfRmInForcedRecovery.c)
 */

__int64 __fastcall TxfAddLogContainerForLFFInRecovery(__int64 a1, __int64 a2)
{
  UNICODE_STRING *PoolWithTag; // rsi
  unsigned __int32 v5; // ebx
  USHORT v6; // dx
  PWCH Buffer; // rcx
  unsigned __int32 v9; // [rsp+24h] [rbp-84h]
  LARGE_INTEGER Interval; // [rsp+50h] [rbp-58h] BYREF
  UUID Uuid; // [rsp+60h] [rbp-48h] BYREF

  PoolWithTag = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x31667854u);
  memset(PoolWithTag, 0, 0x30uLL);
  while ( 1 )
  {
    v5 = ExUuidCreate(&Uuid);
    v9 = v5;
    if ( v5 != -1073741267 )
      break;
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( !v5 || v5 == 1073872982 )
  {
    RtlInitUnicodeString(PoolWithTag, L"%BLF%\\$");
    RtlStringFromGUID(&Uuid, PoolWithTag + 1);
    v6 = PoolWithTag->Length + PoolWithTag[1].Length;
    PoolWithTag[2].MaximumLength = v6;
    PoolWithTag[2].Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x31667854u);
    RtlCopyUnicodeString(PoolWithTag + 2, PoolWithTag);
    RtlAppendUnicodeStringToString(PoolWithTag + 2, PoolWithTag + 1);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v5 = ClfsAddLogContainer(*(PLOG_FILE_OBJECT *)(a2 + 496), 0LL, PoolWithTag + 2);
    v9 = v5;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( PoolWithTag )
  {
    Buffer = PoolWithTag[2].Buffer;
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
    if ( PoolWithTag[1].Buffer )
      RtlFreeUnicodeString(PoolWithTag + 1);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v5 )
  {
    if ( TxfRmInForcedRecovery(a2) )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x1000000u);
      v5 = v9;
    }
    TxfHardErrorFcn(a1, a2, v5, 0x318B8Eu);
  }
  return v5;
}
