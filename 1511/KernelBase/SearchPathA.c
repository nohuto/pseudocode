/*
 * XREFs of SearchPathA @ 0x1800061A0
 * Callers:
 *     PathSearchAndQualifyA @ 0x1800B3BB0 (PathSearchAndQualifyA.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180019EC8 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     SearchPathW @ 0x180040320 (SearchPathW.c)
 */

DWORD __stdcall SearchPathA(
        LPCSTR lpPath,
        LPCSTR lpFileName,
        LPCSTR lpExtension,
        DWORD nBufferLength,
        LPSTR lpBuffer,
        LPSTR *lpFilePart)
{
  LPSTR *v6; // r14
  __int64 v9; // rdi
  LPWSTR *v10; // r12
  WCHAR *Heap; // rax
  WCHAR *v12; // rbx
  unsigned int v13; // eax
  NTSTATUS v14; // eax
  WCHAR *v16; // rax
  DWORD v17; // eax
  DWORD nBufferLengtha; // [rsp+30h] [rbp-40h] BYREF
  ULONG BytesInMultiByteString; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING v23; // [rsp+60h] [rbp-10h] BYREF

  v6 = lpFilePart;
  *(_QWORD *)&v23.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v23.Buffer + 2) = 0;
  HIWORD(v23.Buffer) = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v9 = nBufferLength;
  v23.Length = 0;
  UnicodeString.Length = 0;
  v10 = (LPWSTR *)((unsigned __int64)&v20 & -(__int64)(lpFilePart != 0LL));
  DestinationString.Length = 0;
  nBufferLengtha = 0;
  v20 = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString) )
    return 0;
  if ( lpExtension )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&DestinationString) )
    {
LABEL_23:
      RtlFreeUnicodeString(&UnicodeString);
      return 0;
    }
  }
  else
  {
    DestinationString.Buffer = 0LL;
  }
  if ( !lpPath )
  {
    v23.Buffer = 0LL;
    goto LABEL_6;
  }
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&v23) )
  {
    if ( lpExtension )
      RtlFreeUnicodeString(&DestinationString);
    goto LABEL_23;
  }
LABEL_6:
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v9);
  v12 = Heap;
  if ( !Heap )
  {
    BaseSetLastNTError(3221225495LL);
    nBufferLengtha = 0;
    goto LABEL_17;
  }
  v13 = SearchPathW(v23.Buffer, UnicodeString.Buffer, DestinationString.Buffer, v9, Heap, v10);
  nBufferLengtha = v13;
  if ( v13 > (unsigned int)v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nBufferLengtha);
    v12 = v16;
    if ( !v16 )
    {
      BaseSetLastNTError(3221225495LL);
      goto LABEL_17;
    }
    v17 = SearchPathW(v23.Buffer, UnicodeString.Buffer, DestinationString.Buffer, nBufferLengtha, v16, v10);
    nBufferLengtha = v17;
    if ( !v17 )
      goto LABEL_16;
    v14 = RtlUnicodeToMultiByteSize(&nBufferLengtha, v12, 2 * v17);
    if ( v14 >= 0 )
    {
      ++nBufferLengtha;
      goto LABEL_16;
    }
    goto LABEL_36;
  }
  if ( v13 )
  {
    v14 = RtlUnicodeToMultiByteSize((PULONG)&lpFilePart, v12, 2 * v13);
    if ( v14 < 0 )
      goto LABEL_36;
    if ( (int)lpFilePart >= (int)v9 )
    {
      nBufferLengtha = (_DWORD)lpFilePart + 1;
      goto LABEL_16;
    }
    v14 = RtlUnicodeToMultiByteN(lpBuffer, v9 - 1, (PULONG)&lpFilePart, v12, 2 * nBufferLengtha);
    if ( v14 < 0 )
      goto LABEL_36;
    lpBuffer[(int)lpFilePart] = 0;
    nBufferLengtha = (unsigned int)lpFilePart;
    if ( v6 )
    {
      if ( !v20 )
      {
        *v6 = 0LL;
        goto LABEL_16;
      }
      BytesInMultiByteString = (v20 - (__int64)v12) >> 1;
      v14 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v12, 2 * BytesInMultiByteString);
      if ( v14 >= 0 )
      {
        *v6 = &lpBuffer[BytesInMultiByteString];
        goto LABEL_16;
      }
LABEL_36:
      BaseSetLastNTError((unsigned int)v14);
      nBufferLengtha = 0;
    }
  }
LABEL_16:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
LABEL_17:
  if ( lpExtension )
    RtlFreeUnicodeString(&DestinationString);
  if ( lpPath )
    RtlFreeUnicodeString(&v23);
  RtlFreeUnicodeString(&UnicodeString);
  return nBufferLengtha;
}
