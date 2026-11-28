/*
 * XREFs of BasepGetVolumeGUIDFromNTName @ 0x180060138
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x18005FAF0 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     DeviceIoControl @ 0x18003D170 (DeviceIoControl.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall BasepGetVolumeGUIDFromNTName(_WORD *Src, _QWORD *a2)
{
  _DWORD *lpOutBuffer; // rbx
  __int64 v5; // rdi
  HANDLE FileW; // r15
  __int64 v7; // rax
  DWORD v8; // r14d
  _QWORD *Heap; // rsi
  unsigned __int16 v10; // di
  DWORD nOutBufferSize; // ebp
  unsigned int v12; // edi
  int v13; // edx
  unsigned __int16 v14; // r8
  _WORD *v15; // rax
  unsigned __int64 v16; // rbp
  _WORD *v17; // rax
  _WORD *v18; // r14
  void *Srca; // [rsp+48h] [rbp-30h]
  DWORD BytesReturned; // [rsp+90h] [rbp+18h] BYREF

  lpOutBuffer = 0LL;
  v5 = -1LL;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return 0;
  }
  else
  {
    v7 = -1LL;
    do
      ++v7;
    while ( Src[v7] );
    v8 = 2 * v7 + 24;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v8);
    if ( Heap )
    {
      *Heap = 0LL;
      Heap[1] = 0LL;
      Heap[2] = 0LL;
      *((_DWORD *)Heap + 4) = 24;
      do
        ++v5;
      while ( Src[v5] );
      v10 = 2 * v5;
      *((_WORD *)Heap + 10) = v10;
      memcpy_0(Heap + 3, Src, v10);
      nOutBufferSize = 672;
      while ( 1 )
      {
        if ( lpOutBuffer )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
        lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, nOutBufferSize);
        if ( !lpOutBuffer )
          break;
        v12 = DeviceIoControl(FileW, 0x6D0008u, Heap, v8, lpOutBuffer, nOutBufferSize, &BytesReturned, 0LL);
        nOutBufferSize = *lpOutBuffer + 32;
        if ( v12 )
        {
          v13 = 0;
          if ( !lpOutBuffer[1] )
          {
LABEL_48:
            RtlSetLastWin32Error(0x32u);
            goto LABEL_33;
          }
          while ( 1 )
          {
            v14 = lpOutBuffer[6 * v13 + 3];
            v15 = (_WORD *)((char *)lpOutBuffer + (unsigned int)lpOutBuffer[6 * v13 + 2]);
            Srca = v15;
            if ( (v14 == 96 || v14 == 98 && v15[48] == 92)
              && *v15 == 92
              && (v15[1] == 63 || v15[1] == 92)
              && v15[2] == 63
              && v15[3] == 92
              && v15[4] == 86
              && v15[5] == 111
              && v15[6] == 108
              && v15[7] == 117
              && v15[8] == 109
              && v15[9] == 101
              && v15[10] == 123
              && v15[19] == 45
              && v15[24] == 45
              && v15[29] == 45
              && v15[34] == 45
              && v15[47] == 125 )
            {
              break;
            }
            if ( (unsigned int)++v13 >= lpOutBuffer[1] )
              goto LABEL_48;
          }
          v16 = v14;
          v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v14 + 2LL);
          *a2 = v17;
          v18 = v17;
          if ( v17 )
          {
            memcpy_0(v17, Srca, (unsigned int)v16);
            v18[v16 >> 1] = 0;
            v18[1] = 92;
LABEL_32:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
            lpOutBuffer = 0LL;
            goto LABEL_33;
          }
          break;
        }
        if ( GetLastError() != 234 )
          goto LABEL_32;
      }
    }
    RtlSetLastWin32Error(8u);
    v12 = 0;
LABEL_33:
    CloseHandle(FileW);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( lpOutBuffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  }
  return v12;
}
