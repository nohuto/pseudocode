/*
 * XREFs of WaitNamedPipeW @ 0x180075280
 * Callers:
 *     CallNamedPipeW @ 0x180007B10 (CallNamedPipeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

BOOL __stdcall WaitNamedPipeW(LPCWSTR lpNamedPipeName, DWORD nTimeOut)
{
  __int64 v2; // rsi
  USHORT Length; // dx
  unsigned int v5; // ecx
  WCHAR *v6; // rdi
  __int32 v7; // eax
  const WCHAR *v8; // rdx
  _UNICODE_STRING *p_Destination; // rcx
  NTSTATUS v10; // ebx
  ULONG InputBufferLength; // edi
  char *Heap; // rax
  void *InputBuffer; // rbx
  NTSTATUS v14; // edi
  NTSTATUS v16; // ecx
  PCHAR v17; // rbx
  __int16 v18; // ax
  PCHAR v19; // rbx
  WCHAR *v20; // rax
  STRING String2; // [rsp+50h] [rbp-59h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-49h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING v24; // [rsp+80h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-19h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp+17h] BYREF
  _IO_STATUS_BLOCK v27; // [rsp+D0h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+120h] [rbp+77h] BYREF

  v2 = nTimeOut;
  if ( RtlCreateUnicodeString(&DestinationString, lpNamedPipeName) )
  {
    Length = DestinationString.Length;
    v5 = 0;
    if ( (DestinationString.Length & 0xFFFE) != 0 )
    {
      do
      {
        if ( DestinationString.Buffer[v5] == 47 )
        {
          DestinationString.Buffer[v5] = 92;
          Length = DestinationString.Length;
        }
        ++v5;
      }
      while ( v5 < Length >> 1 );
    }
    String2 = (STRING)DestinationString;
    v6 = 0LL;
    v7 = RtlDetermineDosPathNameType_U(lpNamedPipeName) - 1;
    if ( v7 )
    {
      if ( v7 == 5 )
      {
        RtlInitUnicodeString(&v24, L"\\\\.\\pipe\\");
        if ( RtlPrefixString((const STRING *)&v24, &String2, 1u) )
        {
          String2.Buffer += 18;
          v8 = L"\\DosDevices\\pipe\\";
          p_Destination = &Destination;
          String2.Length -= 18;
LABEL_10:
          RtlInitUnicodeString(p_Destination, v8);
          ObjectAttributes.ObjectName = &Destination;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v10 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
          if ( v6 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
          if ( v10 >= 0 )
          {
            InputBufferLength = String2.Length + 14;
            Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, InputBufferLength);
            InputBuffer = Heap;
            if ( Heap )
            {
              if ( (_DWORD)v2 )
              {
                if ( (_DWORD)v2 == -1 )
                {
                  *(_DWORD *)Heap = 0;
                  *((_DWORD *)Heap + 1) = 0x80000000;
                }
                else
                {
                  *(_QWORD *)Heap = -10000 * v2;
                }
                Heap[12] = 1;
              }
              else
              {
                Heap[12] = 0;
                *(_QWORD *)Heap = 0LL;
              }
              *((_DWORD *)Heap + 2) = String2.Length;
              memcpy_0(Heap + 14, String2.Buffer, String2.Length);
              RtlFreeUnicodeString(&DestinationString);
              v14 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &v27, 0x110018u, InputBuffer, InputBufferLength, 0LL, 0);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
              NtClose(FileHandle);
              if ( v14 >= 0 )
                return 1;
              v16 = v14;
              goto LABEL_37;
            }
            RtlFreeUnicodeString(&DestinationString);
            NtClose(FileHandle);
            goto LABEL_23;
          }
          RtlFreeUnicodeString(&DestinationString);
          v16 = v10;
LABEL_37:
          BaseSetLastNTError(v16);
          return 0;
        }
LABEL_36:
        RtlFreeUnicodeString(&DestinationString);
        v16 = -1073741765;
        goto LABEL_37;
      }
      BaseSetLastNTError(-1073741765);
    }
    else
    {
      v17 = String2.Buffer + 4;
      v18 = *((_WORD *)String2.Buffer + 2);
      if ( !v18 )
        goto LABEL_36;
      do
      {
        if ( v18 == 92 )
          break;
        v17 += 2;
        v18 = *(_WORD *)v17;
      }
      while ( *(_WORD *)v17 );
      if ( !*(_WORD *)v17 || _wcsnicmp((const wchar_t *)v17 + 1, L"pipe\\", 5uLL) )
        goto LABEL_36;
      String2.Buffer += 4;
      v19 = v17 + 10;
      String2.Length = (_WORD)v19 - LOWORD(String2.Buffer);
      String2.MaximumLength = (_WORD)v19 - LOWORD(String2.Buffer);
      Destination.MaximumLength = (_WORD)v19 - LOWORD(String2.Buffer) + 34;
      v20 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Destination.MaximumLength);
      Destination.Buffer = v20;
      v6 = v20;
      if ( v20 )
      {
        *(_OWORD *)v20 = *(_OWORD *)L"\\DosDevices\\UNC\\";
        *((_OWORD *)v20 + 1) = *(_OWORD *)L"ces\\UNC\\";
        Destination.Length = 32;
        RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)&String2);
        v8 = (const WCHAR *)(v19 + 2);
        p_Destination = (_UNICODE_STRING *)&String2;
        goto LABEL_10;
      }
      RtlSetLastWin32Error(8u);
    }
    RtlFreeUnicodeString(&DestinationString);
    return 0;
  }
LABEL_23:
  RtlSetLastWin32Error(8u);
  return 0;
}
