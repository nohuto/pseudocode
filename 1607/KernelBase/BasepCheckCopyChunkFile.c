/*
 * XREFs of BasepCheckCopyChunkFile @ 0x18009BB84
 * Callers:
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 * Callees:
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     DeviceIoControl @ 0x18002EEF0 (DeviceIoControl.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     GetOverlappedResult @ 0x180030750 (GetOverlappedResult.c)
 *     CreateEventA @ 0x18004B690 (CreateEventA.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCheckCopyChunkFile(HANDLE hFile, HANDLE FileHandle, LPVOID lpOutBuffer)
{
  wchar_t *v3; // rdi
  unsigned int OverlappedResult; // ebx
  DWORD nOutBufferSize; // ebx
  DWORD v9; // r12d
  wchar_t *Heap; // rax
  wchar_t *v11; // rsi
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  int OutBuffer; // [rsp+78h] [rbp-21h] BYREF
  int v17; // [rsp+80h] [rbp-19h] BYREF
  _BYTE FileInformation[32]; // [rsp+88h] [rbp-11h] BYREF
  int v19; // [rsp+A8h] [rbp+Fh]

  v3 = 0LL;
  memset(&Overlapped, 0, 24);
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !Overlapped.hEvent )
    return 0;
  if ( DeviceIoControl(hFile, 0x140410u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, &Overlapped)
    || GetLastError() == 997 && GetOverlappedResult(hFile, &Overlapped, &BytesReturned, 1)
    || GetLastError() != 234 )
  {
    goto LABEL_27;
  }
  if ( !DeviceIoControl(FileHandle, 0x140410u, 0LL, 0, &v17, 8u, &BytesReturned, &Overlapped)
    && (GetLastError() != 997 || !GetOverlappedResult(FileHandle, &Overlapped, &BytesReturned, 1))
    && GetLastError() == 234 )
  {
    nOutBufferSize = OutBuffer + 8;
    v9 = v17 + 8;
    Heap = (wchar_t *)RtlAllocateHeap(
                        NtCurrentPeb()->ProcessHeap,
                        KernelBaseGlobalData,
                        (unsigned int)(v17 + 8 + OutBuffer + 8) + 8LL);
    v3 = Heap;
    if ( Heap )
    {
      v11 = (wchar_t *)(((unsigned __int64)Heap + nOutBufferSize + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      OverlappedResult = DeviceIoControl(hFile, 0x140410u, 0LL, 0, Heap, nOutBufferSize, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( GetLastError() != 997 )
          goto LABEL_28;
        OverlappedResult = GetOverlappedResult(hFile, &Overlapped, &BytesReturned, 1);
        if ( !OverlappedResult )
          goto LABEL_28;
      }
      OverlappedResult = DeviceIoControl(FileHandle, 0x140410u, 0LL, 0, v11, v9, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( GetLastError() != 997 )
          goto LABEL_28;
        OverlappedResult = GetOverlappedResult(FileHandle, &Overlapped, &BytesReturned, 1);
        if ( !OverlappedResult )
          goto LABEL_28;
      }
      if ( *(_DWORD *)v11 == *(_DWORD *)v3 && !_wcsnicmp(v3 + 2, v11 + 2, (unsigned __int64)*(unsigned int *)v3 >> 1) )
      {
        OverlappedResult = DeviceIoControl(hFile, 0x140414u, 0LL, 0, lpOutBuffer, 0x20u, &BytesReturned, &Overlapped);
        if ( OverlappedResult
          || GetLastError() == 997
          && (OverlappedResult = GetOverlappedResult(hFile, &Overlapped, &BytesReturned, 1)) != 0 )
        {
          v19 = 0;
          if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) >= 0
            && (v19 & 0x4000) == 0 )
          {
            OverlappedResult = 1;
            goto LABEL_28;
          }
          goto LABEL_27;
        }
LABEL_28:
        if ( v3 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
        goto LABEL_30;
      }
LABEL_27:
      OverlappedResult = 0;
      goto LABEL_28;
    }
  }
  OverlappedResult = 0;
LABEL_30:
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
