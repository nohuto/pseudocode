/*
 * XREFs of FormatMessageA @ 0x180072E00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseDllFormatMessage @ 0x1800322B4 (BaseDllFormatMessage.c)
 */

DWORD __stdcall FormatMessageA(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPSTR lpBuffer,
        DWORD nSize,
        va_list *Arguments)
{
  WCHAR *Buffer; // r12
  DWORD v10; // r14d
  WCHAR *Heap; // rbx
  DWORD Length; // edi
  int v13; // eax
  PCHAR v15; // rcx
  unsigned __int64 v16; // rax
  NTSTATUS v17; // eax
  NTSTATUS v18; // ecx
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  SourceString.Length = 0;
  *(_QWORD *)&SourceString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&SourceString.Buffer + 2) = 0;
  HIWORD(SourceString.Buffer) = 0;
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  if ( (dwFlags & 0x400) == 0 )
  {
    Buffer = (WCHAR *)lpSource;
    goto LABEL_3;
  }
  v16 = -1LL;
  do
    ++v16;
  while ( *((_BYTE *)lpSource + v16) );
  if ( v16 >= 0x7FFF )
  {
    v17 = -1073741811;
LABEL_28:
    v18 = v17;
    goto LABEL_32;
  }
  RtlInitAnsiString(&DestinationString, (PCSZ)lpSource);
  v17 = RtlAnsiStringToUnicodeString(&SourceString, &DestinationString, 1u);
  if ( v17 < 0 )
    goto LABEL_28;
  Buffer = SourceString.Buffer;
LABEL_3:
  v10 = dwFlags & 0x100;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( nSize <= 0x7FFFFFFF )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nSize);
      goto LABEL_6;
    }
    if ( Buffer != lpSource )
      RtlFreeUnicodeString(&SourceString);
    v18 = -1073741811;
LABEL_32:
    BaseSetLastNTError(v18);
    return 0;
  }
  Heap = (WCHAR *)lpBuffer;
LABEL_6:
  if ( Heap )
  {
    Length = BaseDllFormatMessage(1u, dwFlags, Buffer, dwMessageId, dwLanguageId, Heap, nSize, Arguments);
  }
  else
  {
    BaseSetLastNTError(-1073741801);
    Length = 0;
  }
  if ( Buffer != lpSource )
    RtlFreeUnicodeString(&SourceString);
  if ( !Length )
  {
    if ( v10 )
      Heap = 0LL;
    goto LABEL_17;
  }
  SourceString.Length = 2 * Length;
  SourceString.MaximumLength = 2 * Length + 2;
  if ( Length >= 0x7FFF )
  {
    v13 = -1073741811;
    if ( v10 )
    {
      Heap = *(WCHAR **)lpBuffer;
      *(_QWORD *)lpBuffer = 0LL;
    }
    goto LABEL_38;
  }
  if ( v10 )
  {
    Heap = *(WCHAR **)lpBuffer;
    SourceString.Buffer = *(PWCH *)lpBuffer;
    v13 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
    v15 = 0LL;
    if ( v13 >= 0 )
      v15 = DestinationString.Buffer;
    *(_QWORD *)lpBuffer = v15;
  }
  else
  {
    SourceString.Buffer = Heap;
    DestinationString.Buffer = lpBuffer;
    DestinationString.Length = 0;
    DestinationString.MaximumLength = nSize;
    v13 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
    if ( v13 == -2147483643 )
      v13 = -1073741789;
  }
  if ( v13 < 0 )
  {
LABEL_38:
    BaseSetLastNTError(v13);
    Length = 0;
    goto LABEL_17;
  }
  Length = DestinationString.Length;
LABEL_17:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return Length;
}
