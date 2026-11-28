/*
 * XREFs of DeleteVolumeMountPointW @ 0x1800E6850
 * Callers:
 *     RemoveDirectoryInternal @ 0x180076ED8 (RemoveDirectoryInternal.c)
 * Callees:
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     DeviceIoControl @ 0x1800429B0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     GetDriveTypeW @ 0x180043170 (GetDriveTypeW.c)
 *     DeleteVolumeNameForRoot @ 0x1800E6BE4 (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800E6DE0 (NotifyMountMgr.c)
 */

BOOL __stdcall DeleteVolumeMountPointW(LPCWSTR lpszVolumeMountPoint)
{
  ULONG v2; // ecx
  NTSTATUS inited; // eax
  NTSTATUS v4; // ecx
  LPCWSTR v5; // rcx
  HANDLE FileW; // rax
  HANDLE v8; // rbp
  _WORD *Heap; // rdi
  _WORD *v10; // rbx
  BOOL v11; // r14d
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+80h] [rbp+8h] BYREF

  if ( !lpszVolumeMountPoint )
    goto LABEL_2;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpszVolumeMountPoint);
  if ( inited < 0 )
  {
    v4 = inited;
LABEL_6:
    BaseSetLastNTError(v4);
    return 0;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v4 = -1073741773;
    goto LABEL_6;
  }
  if ( GetDriveTypeW(lpszVolumeMountPoint) == 4 )
  {
LABEL_2:
    v2 = 87;
LABEL_3:
    RtlSetLastWin32Error(v2);
    return 0;
  }
  if ( DestinationString.Length == 6 )
  {
    if ( DestinationString.Buffer[1] == 58 )
    {
      v5 = lpszVolumeMountPoint;
      return DeleteVolumeNameForRoot(v5);
    }
  }
  else if ( DestinationString.Length == 14
         && *DestinationString.Buffer == 92
         && DestinationString.Buffer[1] == 92
         && (DestinationString.Buffer[2] == 46 || DestinationString.Buffer[2] == 63)
         && DestinationString.Buffer[3] == 92
         && DestinationString.Buffer[5] == 58 )
  {
    v5 = lpszVolumeMountPoint + 4;
    return DeleteVolumeNameForRoot(v5);
  }
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW == (HANDLE)-1LL )
    return 0;
  CloseHandle(FileW);
  v8 = CreateFileW(lpszVolumeMountPoint, 0xC0000000, 7u, 0LL, 3u, 0x2200080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( v8 == (HANDLE)-1LL )
    return 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  if ( !Heap )
  {
    CloseHandle(v8);
    v2 = 8;
    goto LABEL_3;
  }
  if ( !DeviceIoControl(v8, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL) || *(_DWORD *)Heap != -1610612733 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    CloseHandle(v8);
    return 0;
  }
  v10 = (_WORD *)((char *)Heap + (unsigned __int16)Heap[4]);
  if ( Heap[5] != 96 && (Heap[5] != 98 || v10[56] != 92)
    || v10[8] != 92
    || v10[9] != 63 && v10[9] != 92
    || v10[10] != 63
    || v10[11] != 92
    || v10[12] != 86
    || v10[13] != 111
    || v10[14] != 108
    || v10[15] != 117
    || v10[16] != 109
    || v10[17] != 101
    || v10[18] != 123
    || v10[27] != 45
    || v10[32] != 45
    || v10[37] != 45
    || v10[42] != 45
    || v10[55] != 125
    || Heap[5] != 98
    || v10[9] != 63 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    CloseHandle(v8);
    goto LABEL_2;
  }
  Heap[2] = 0;
  v11 = DeviceIoControl(v8, 0x900ACu, Heap, 8u, 0LL, 0, &BytesReturned, 0LL);
  CloseHandle(v8);
  if ( v11 )
  {
    v10[9] = 92;
    v10[57] = 0;
    NotifyMountMgr(lpszVolumeMountPoint, v10 + 8, 0LL);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v11;
}
