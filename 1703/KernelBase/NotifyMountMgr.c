/*
 * XREFs of NotifyMountMgr @ 0x1800DDD80
 * Callers:
 *     DeleteVolumeMountPointW @ 0x1800DD7F0 (DeleteVolumeMountPointW.c)
 * Callees:
 *     DeviceIoControl @ 0x18003D170 (DeviceIoControl.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

BOOLEAN __fastcall NotifyMountMgr(const WCHAR *a1, const WCHAR *a2, int a3)
{
  BOOLEAN result; // al
  DWORD v6; // esi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v8; // rbx
  size_t v9; // r8
  HANDLE FileW; // r14
  unsigned __int16 *v11; // r8
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  DWORD BytesReturned; // [rsp+98h] [rbp+38h] BYREF

  result = RtlDosPathNameToNtPathName_U(a1, &NtPathName, 0LL, 0LL);
  if ( result )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    NtPathName.Length -= 2;
    v6 = (unsigned __int16)(DestinationString.Length - 2) + 8 + NtPathName.Length;
    DestinationString.Length -= 2;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v6);
    v8 = Heap;
    if ( Heap )
    {
      *Heap = 8;
      Heap[1] = NtPathName.Length;
      v9 = Heap[1];
      Heap[2] = NtPathName.Length + 8;
      Heap[3] = DestinationString.Length;
      memcpy_0(Heap + 4, NtPathName.Buffer, v9);
      memcpy_0((char *)v8 + v8[2], DestinationString.Buffer, v8[3]);
      *(unsigned __int16 *)((char *)v8 + v8[2] + 2) = 63;
      FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      v11 = v8;
      if ( FileW != (HANDLE)-1LL )
      {
        DeviceIoControl(FileW, a3 != 0 ? 7192600 : 7192604, v8, v6, 0LL, 0, &BytesReturned, 0LL);
        CloseHandle(FileW);
        v11 = v8;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  }
  return result;
}
