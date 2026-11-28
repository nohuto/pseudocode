/*
 * XREFs of DeleteVolumeNameForRoot @ 0x1800E6BE4
 * Callers:
 *     DeleteVolumeMountPointW @ 0x1800E6850 (DeleteVolumeMountPointW.c)
 * Callees:
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     DeviceIoControl @ 0x1800429B0 (DeviceIoControl.c)
 */

__int64 __fastcall DeleteVolumeNameForRoot(unsigned __int16 *a1)
{
  char *Heap; // rax
  unsigned int v3; // esi
  char *v4; // rbx
  __int16 v6; // ax
  char *v7; // rax
  void *v8; // r8
  void *v9; // rdi
  PVOID v10; // r14
  HANDLE FileW; // rbp
  DWORD BytesReturned; // [rsp+68h] [rbp+10h] BYREF

  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1EuLL);
  v3 = 0;
  v4 = Heap;
  if ( !Heap )
    goto LABEL_2;
  *(_OWORD *)Heap = *(_OWORD *)L"\\DosDevices\\";
  *((_QWORD *)Heap + 2) = *(_QWORD *)L"ces\\";
  v6 = toupper(*a1);
  *(_DWORD *)(v4 + 26) = 58;
  *((_WORD *)v4 + 12) = v6;
  v7 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x34uLL);
  v8 = v4;
  v9 = v7;
  if ( !v7 )
  {
LABEL_4:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
LABEL_2:
    RtlSetLastWin32Error(8u);
    return 0LL;
  }
  *(_QWORD *)v7 = 0LL;
  *((_QWORD *)v7 + 1) = 0LL;
  *((_QWORD *)v7 + 2) = 0LL;
  *((_WORD *)v7 + 2) = 28;
  *(_DWORD *)v7 = 24;
  *(_OWORD *)(v7 + 24) = *(_OWORD *)v4;
  *((_QWORD *)v7 + 5) = *((_QWORD *)v4 + 2);
  *((_DWORD *)v7 + 12) = *((_DWORD *)v4 + 6);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x638uLL);
  if ( !v10 )
  {
    v8 = v9;
    goto LABEL_4;
  }
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW != (HANDLE)-1LL )
  {
    v3 = DeviceIoControl(FileW, 0x6DC004u, v9, 0x34u, v10, 0x638u, &BytesReturned, 0LL);
    CloseHandle(FileW);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return v3;
}
