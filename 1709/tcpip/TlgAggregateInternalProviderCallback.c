/*
 * XREFs of TlgAggregateInternalProviderCallback @ 0x1C0218790
 * Callers:
 *     <none>
 * Callees:
 *     LookUpTableFlushComplete @ 0x1C021871C (LookUpTableFlushComplete.c)
 */

void __fastcall TlgAggregateInternalProviderCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        __int64 Level,
        ULONGLONG MatchAnyKeyword)
{
  __int64 i; // rbx

  if ( ControlCode == 2
    && MatchAnyKeyword == 32
    && (unsigned __int8)ExTryAcquirePushLockExclusiveEx(&unk_1C01F7C70, 0LL, Level) )
  {
    for ( i = qword_1C01F8A08; i; i = *(_QWORD *)(i + 352) )
      LookUpTableFlushComplete((_DWORD *)i);
    ExReleasePushLockExclusiveEx(&unk_1C01F7C70, 0LL);
  }
}
