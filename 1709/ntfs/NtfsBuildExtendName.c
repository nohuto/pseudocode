/*
 * XREFs of NtfsBuildExtendName @ 0x1C011D79C
 * Callers:
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C011D334 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsBuildExtendName(PUNICODE_STRING Destination, PCUNICODE_STRING Source, char a3)
{
  USHORT v6; // ax
  WCHAR *PoolWithTag; // rax

  Destination->Length = 0;
  v6 = Source->Length + 18;
  Destination->MaximumLength = v6;
  if ( a3 )
    Destination->MaximumLength = v6 + 24;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, Destination->MaximumLength, 0x7346744Eu);
  Destination->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    RtlCopyUnicodeString(Destination, &stru_1C005A3A0);
    RtlAppendUnicodeToString(Destination, L"\\");
    if ( a3 )
    {
      RtlAppendUnicodeStringToString(Destination, &NtfsTxfRmMetadataName);
      RtlAppendUnicodeToString(Destination, L"\\");
    }
    RtlAppendUnicodeStringToString(Destination, Source);
    return 0LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2236972LL);
    return 3221225626LL;
  }
}
