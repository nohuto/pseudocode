/*
 * XREFs of CreateConsoleScreenBuffer @ 0x1800AF140
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

HANDLE __stdcall CreateConsoleScreenBuffer(
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        const SECURITY_ATTRIBUTES *lpSecurityAttributes,
        DWORD dwFlags,
        LPVOID lpScreenBufferData)
{
  int v5; // eax
  unsigned __int16 v8; // si
  _BYTE *EaBuffer; // rbx
  char *Heap; // rax
  ULONG v11; // ecx
  ULONG v12; // r15d
  void *lpSecurityDescriptor; // rdi
  int v14; // edi
  NTSTATUS v15; // eax
  size_t Size; // [rsp+60h] [rbp-A0h]
  int v18; // [rsp+68h] [rbp-98h]
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v24[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-38h]
  __int64 v26; // [rsp+D0h] [rbp-30h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE P[6]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v29; // [rsp+F6h] [rbp-Ah]

  v5 = 0;
  Size = dwFlags;
  if ( dwFlags == 2 )
  {
    v18 = *((_DWORD *)lpScreenBufferData + 4);
    v8 = *(_DWORD *)lpScreenBufferData + 24;
    HIDWORD(Size) = *(_DWORD *)lpScreenBufferData;
    if ( *(_DWORD *)lpScreenBufferData > 0xFFFFu || v8 < 0x18u )
    {
      v11 = 534;
      goto LABEL_24;
    }
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    EaBuffer = Heap;
    if ( !Heap )
    {
      v11 = 14;
LABEL_24:
      RtlSetLastWin32Error(v11);
      return (HANDLE)-1LL;
    }
    *((_WORD *)Heap + 3) = WORD2(Size) + 12;
    memcpy_0(Heap + 21, *((const void **)lpScreenBufferData + 1), HIDWORD(Size));
    v5 = v18;
  }
  else
  {
    v8 = 24;
    v29 = 12;
    EaBuffer = P;
  }
  *((_WORD *)EaBuffer + 2) = 0;
  v12 = 64;
  *(_DWORD *)EaBuffer = 0;
  EaBuffer[8] = 0;
  *(_QWORD *)(EaBuffer + 9) = Size;
  *(_DWORD *)(EaBuffer + 17) = v5;
  if ( !lpSecurityAttributes )
  {
    lpSecurityDescriptor = 0LL;
    goto LABEL_14;
  }
  if ( lpSecurityAttributes->nLength != 24 )
  {
    v11 = 87;
    goto LABEL_24;
  }
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  if ( lpSecurityAttributes->bInheritHandle )
    v12 = 66;
LABEL_14:
  RtlInitUnicodeString(&DestinationString, L"\\Device\\ConDrv\\ScreenBuffer");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v12;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v14 = NtCreateFile(
          &FileHandle,
          dwDesiredAccess | 0x100000,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          2u,
          0x20u,
          EaBuffer,
          v8);
  if ( EaBuffer != P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v14 >= 0 )
  {
    if ( dwFlags == 2 )
    {
      v15 = ConsoleCallServer((__int64)FileHandle, (__int64)v24, 16777225LL, 16);
      if ( v15 < 0 )
      {
        RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v15);
        NtClose(FileHandle);
        return (HANDLE)-1LL;
      }
      *((_QWORD *)lpScreenBufferData + 3) = v25;
      *((_QWORD *)lpScreenBufferData + 4) = v26;
    }
    return FileHandle;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v14);
  return (HANDLE)-1LL;
}
