/*
 * XREFs of GetVolumeNameForRoot @ 0x180042178
 * Callers:
 *     BasepGetVolumeNameForVolumeMountPoint @ 0x180042F90 (BasepGetVolumeNameForVolumeMountPoint.c)
 *     GetVolumePathNameInternalW @ 0x180043614 (GetVolumePathNameInternalW.c)
 * Callees:
 *     CreateFileInternal @ 0x1800419C0 (CreateFileInternal.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     DeviceIoControl @ 0x1800429B0 (DeviceIoControl.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall GetVolumeNameForRoot(const WCHAR *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  USHORT Length; // ax
  PWCH Buffer; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  int v9; // ebx
  BOOL v10; // ebx
  WCHAR *Heap; // rax
  char *v13; // rax
  void *v14; // rdi
  unsigned int *v15; // rbx
  void *FileInternal; // rax
  BOOL i; // eax
  BOOL v18; // esi
  unsigned int v19; // edx
  unsigned int *v20; // rax
  char *v21; // rcx
  PVOID v22; // rax
  ULONG v23; // ecx
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD BytesReturned; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v27[4]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  USHORT OutBuffer; // [rsp+C0h] [rbp-40h] BYREF
  char Src[526]; // [rsp+C2h] [rbp-3Eh] BYREF

  v3 = a3;
  if ( !RtlDosPathNameToNtPathName_U(a1, &NtPathName, 0LL, 0LL) )
  {
    v23 = 3;
    goto LABEL_46;
  }
  Length = NtPathName.Length;
  Buffer = NtPathName.Buffer;
  v7 = (unsigned __int64)NtPathName.Length >> 1;
  if ( NtPathName.Buffer[v7 - 1] == 92 )
  {
    NtPathName.Buffer[v7 - 1] = 0;
    Length = NtPathName.Length - 2;
    Buffer = NtPathName.Buffer;
    NtPathName.Length -= 2;
  }
  if ( Length >= 4u )
  {
    v8 = (unsigned __int64)Length >> 1;
    if ( Buffer[v8 - 1] == 58 )
      NtPathName.Buffer[((unsigned __int64)NtPathName.Length >> 1) - 2] = toupper(Buffer[v8 - 2]);
  }
  ObjectAttributes.ObjectName = &NtPathName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x10u);
  if ( v9 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    v23 = RtlNtStatusToDosError(v9);
    goto LABEL_46;
  }
  v10 = DeviceIoControl(FileHandle, 0x4D0008u, 0LL, 0, &OutBuffer, 0x208u, &BytesReturned, 0LL);
  NtClose(FileHandle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( v10 )
  {
    NtPathName.Length = OutBuffer;
    NtPathName.MaximumLength = OutBuffer + 2;
    Heap = (WCHAR *)RtlAllocateHeap(
                      NtCurrentPeb()->ProcessHeap,
                      KernelBaseGlobalData,
                      (unsigned __int16)(OutBuffer + 2));
    NtPathName.Buffer = Heap;
    if ( Heap )
    {
      memcpy_0(Heap, Src, OutBuffer);
      NtPathName.Buffer[(unsigned __int64)NtPathName.Length >> 1] = 0;
      v13 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
      v14 = v13;
      if ( v13 )
      {
        *(_QWORD *)v13 = 0LL;
        *((_QWORD *)v13 + 1) = 0LL;
        *((_QWORD *)v13 + 2) = 0LL;
        *((_DWORD *)v13 + 4) = 24;
        *((_WORD *)v13 + 10) = NtPathName.Length;
        memcpy_0(v13 + 24, NtPathName.Buffer, NtPathName.Length);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
        v15 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
        if ( v15 )
        {
          v27[0] = 32;
          *(_QWORD *)&v27[1] = 128LL;
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
          v27[3] = 0;
          FileInternal = (void *)CreateFileInternal(L"\\\\.\\MountPointManager", 0, 3u, 3, (__int64)v27, 0);
          FileHandle = FileInternal;
          if ( FileInternal != (void *)-1LL )
          {
            for ( i = DeviceIoControl(
                        FileInternal,
                        0x6D0008u,
                        v14,
                        NtPathName.Length + 24,
                        v15,
                        0x20u,
                        &BytesReturned,
                        0LL);
                  ;
                  i = DeviceIoControl(
                        FileHandle,
                        0x6D0008u,
                        v14,
                        NtPathName.Length + 24,
                        v22,
                        BytesReturned,
                        &BytesReturned,
                        0LL) )
            {
              v18 = i;
              if ( i || NtCurrentTeb()->LastErrorValue != 234 )
                break;
              BytesReturned = *v15;
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
              v22 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, BytesReturned);
              v15 = (unsigned int *)v22;
              if ( !v22 )
              {
                CloseHandle(FileHandle);
                goto LABEL_51;
              }
            }
            CloseHandle(FileHandle);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
            if ( v18 && (v19 = 0, v15[1]) )
            {
              v20 = v15 + 2;
              while ( 1 )
              {
                v21 = (char *)v15 + *v20;
                if ( (*((_WORD *)v20 + 2) == 96 || *((_WORD *)v20 + 2) == 98 && *((_WORD *)v21 + 48) == 92)
                  && *(_WORD *)v21 == 92
                  && (*((_WORD *)v21 + 1) == 63 || *((_WORD *)v21 + 1) == 92)
                  && *((_WORD *)v21 + 2) == 63
                  && *(_DWORD *)(v21 + 6) == 5636188
                  && *((_WORD *)v21 + 5) == 111
                  && *((_WORD *)v21 + 6) == 108
                  && *((_WORD *)v21 + 7) == 117
                  && *((_WORD *)v21 + 8) == 109
                  && *((_WORD *)v21 + 9) == 101
                  && *((_WORD *)v21 + 10) == 123
                  && *((_WORD *)v21 + 19) == 45
                  && *((_WORD *)v21 + 24) == 45
                  && *((_WORD *)v21 + 29) == 45
                  && *((_WORD *)v21 + 34) == 45
                  && *((_WORD *)v21 + 47) == 125
                  && *((_WORD *)v20 + 2) == 96
                  && *((_WORD *)v21 + 1) == 63 )
                {
                  break;
                }
                ++v19;
                v20 += 6;
                if ( v19 >= v15[1] )
                  goto LABEL_59;
              }
              if ( (unsigned __int64)(2 * v3) >= 0x64 )
              {
                *(_OWORD *)a2 = *(_OWORD *)v21;
                *(_OWORD *)(a2 + 16) = *((_OWORD *)v21 + 1);
                *(_OWORD *)(a2 + 32) = *((_OWORD *)v21 + 2);
                *(_OWORD *)(a2 + 48) = *((_OWORD *)v21 + 3);
                *(_OWORD *)(a2 + 64) = *((_OWORD *)v21 + 4);
                *(_OWORD *)(a2 + 80) = *((_OWORD *)v21 + 5);
                *(_WORD *)(a2 + 2) = 92;
                *(_DWORD *)(a2 + 96) = 92;
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
                return 1LL;
              }
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
              v23 = 206;
            }
            else
            {
LABEL_59:
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
              v23 = 87;
            }
            goto LABEL_46;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
        }
        else
        {
LABEL_51:
          RtlSetLastWin32Error(8u);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
        return 0LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    }
    v23 = 8;
LABEL_46:
    RtlSetLastWin32Error(v23);
  }
  return 0LL;
}
