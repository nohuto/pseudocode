/*
 * XREFs of NtfsBuildInternalAttributeStreamName @ 0x1C011D600
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsBuildInternalAttributeStreamName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  char result; // al
  __int64 v6; // rbx
  char *v7; // rax
  const UNICODE_STRING *v8; // rbx
  const UNICODE_STRING *v9; // rsi
  __int16 v10; // r8
  const UNICODE_STRING *v11; // r14
  unsigned __int16 v12; // ax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a2 + 168);
  if ( *(_DWORD *)(v3 + 8) <= 0xBu )
  {
    v6 = *(unsigned int *)(v3 + 8);
    v7 = (char *)&NtfsSystemFiles;
  }
  else
  {
    if ( (*(_DWORD *)(v3 + 4) & 0x20100) == 0 )
      return 0;
    v12 = *(_WORD *)(v3 + 34);
    if ( !v12 )
      return 0;
    v6 = v12;
    v7 = (char *)&NtfsSystemFilesEx;
  }
  v8 = (const UNICODE_STRING *)&v7[16 * v6];
  if ( !v8 )
    return 0;
  v9 = (const UNICODE_STRING *)(a2 + 248);
  v10 = *(_WORD *)(a2 + 248);
  if ( !v10 && ((*(_DWORD *)(a2 + 240) - 128) & 0xFFFFFFDF) == 0 )
  {
    *(_WORD *)(a3 + 2) = v8->MaximumLength;
    *(_WORD *)a3 = v8->Length;
    *(_QWORD *)(a3 + 8) = v8->Buffer;
    return 0;
  }
  v11 = (const UNICODE_STRING *)&NtfsAttributeTypeNames[8 * ((*(_DWORD *)(a2 + 240) >> 4) - 1)];
  DestinationString.Length = v10 + 4 + v8->Length + v11->Length;
  DestinationString.MaximumLength = DestinationString.Length;
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, DestinationString.Length, 0x3066744Eu);
  if ( !DestinationString.Buffer )
    return 0;
  RtlCopyUnicodeString(&DestinationString, v8);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeStringToString(&DestinationString, v9);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeStringToString(&DestinationString, v11);
  result = 1;
  *(_WORD *)(a3 + 2) = DestinationString.MaximumLength;
  *(_WORD *)a3 = DestinationString.Length;
  *(_QWORD *)(a3 + 8) = DestinationString.Buffer;
  return result;
}
