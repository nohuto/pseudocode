/*
 * XREFs of BasepWriteRestartState @ 0x1800AEB44
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 * Callees:
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     GetOverlappedResultEx @ 0x18003F310 (GetOverlappedResultEx.c)
 *     SetFilePointer @ 0x1800494E0 (SetFilePointer.c)
 *     WriteFile @ 0x18004F420 (WriteFile.c)
 *     CreateEventA @ 0x18004F6A0 (CreateEventA.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall BasepWriteRestartState(HANDLE hFile, _OWORD *lpBuffer, int a3, unsigned int a4)
{
  SIZE_T v4; // rsi
  unsigned int OverlappedResult; // ebx
  _OWORD *v9; // rdi
  _OWORD *Heap; // rax
  _OWORD *v11; // rdx
  BOOL v13; // [rsp+30h] [rbp-48h]
  DWORD NumberOfBytesTransferred; // [rsp+34h] [rbp-44h] BYREF
  PVOID P; // [rsp+38h] [rbp-40h]
  struct _OVERLAPPED Overlapped; // [rsp+40h] [rbp-38h] BYREF

  v4 = a4;
  OverlappedResult = 0;
  v13 = 0;
  memset_0(&Overlapped, 0, sizeof(Overlapped));
  NumberOfBytesTransferred = 0;
  v9 = 0LL;
  P = 0LL;
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( Overlapped.hEvent && SetFilePointer(hFile, 0, 0LL, 0) != -1 )
  {
    if ( a3 )
    {
      if ( (unsigned int)v4 < 0x38 )
      {
        BaseSetLastNTError(-1073741811);
        goto LABEL_17;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v4);
      v9 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        OverlappedResult = 0;
        goto LABEL_17;
      }
      memset_0(Heap, 0, v4);
      *v9 = *lpBuffer;
      v9[1] = lpBuffer[1];
      v9[2] = lpBuffer[2];
      *((_QWORD *)v9 + 6) = *((_QWORD *)lpBuffer + 6);
      v11 = v9;
    }
    else
    {
      LODWORD(v4) = 56;
      v11 = lpBuffer;
    }
    v13 = WriteFile(hFile, v11, v4, 0LL, &Overlapped);
    OverlappedResult = v13;
    if ( v13 || GetLastError() == 997 )
    {
      OverlappedResult = GetOverlappedResultEx(
                           HANDLE_FLAG_INHERIT,
                           &Overlapped,
                           &NumberOfBytesTransferred,
                           0xFFFFFFFF,
                           0);
      v13 = OverlappedResult;
    }
    if ( OverlappedResult )
    {
      if ( NumberOfBytesTransferred != (_DWORD)v4 )
        OverlappedResult = 0;
      v13 = OverlappedResult;
    }
  }
LABEL_17:
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    OverlappedResult = v13;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
