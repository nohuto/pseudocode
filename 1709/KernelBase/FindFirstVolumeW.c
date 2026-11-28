/*
 * XREFs of FindFirstVolumeW @ 0x180070450
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     DeviceIoControl @ 0x1800429B0 (DeviceIoControl.c)
 *     FindNextVolumeW @ 0x1800705F0 (FindNextVolumeW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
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
        if ( i || NtCurrentTeb()->LastErrorValue != 234 )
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
