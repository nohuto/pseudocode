/*
 * XREFs of FindFirstVolumeW @ 0x180042780
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     CreateFileW @ 0x18001A0F0 (CreateFileW.c)
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     DeviceIoControl @ 0x18001C7C0 (DeviceIoControl.c)
 *     FindNextVolumeW @ 0x180042920 (FindNextVolumeW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

HANDLE __stdcall FindFirstVolumeW(LPWSTR lpszVolumeName, DWORD cchBufferLength)
{
  HANDLE FileW; // rdi
  _DWORD *Heap; // rbx
  void *v6; // rcx
  BOOL i; // eax
  BOOL v8; // esi
  DWORD BytesReturned; // [rsp+40h] [rbp-58h] BYREF
  _QWORD InBuffer[3]; // [rsp+48h] [rbp-50h] BYREF

  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW != (HANDLE)-1LL )
  {
    memset(InBuffer, 0, sizeof(InBuffer));
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
    v6 = FileW;
    if ( Heap )
    {
      for ( i = DeviceIoControl(FileW, 0x6D0008u, InBuffer, 0x18u, Heap, 0x20u, &BytesReturned, 0LL);
            ;
            i = DeviceIoControl(FileW, 0x6D0008u, InBuffer, 0x18u, Heap, BytesReturned, &BytesReturned, 0LL) )
      {
        v8 = i;
        if ( i || GetLastError() != 234 )
          break;
        BytesReturned = *Heap;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, BytesReturned);
        v6 = FileW;
        if ( !Heap )
          goto LABEL_13;
      }
      CloseHandle(FileW);
      if ( v8 && FindNextVolumeW(Heap, lpszVolumeName, cchBufferLength) )
        return Heap;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    else
    {
LABEL_13:
      CloseHandle(v6);
      RtlSetLastWin32Error(8u);
    }
  }
  return (HANDLE)-1LL;
}
