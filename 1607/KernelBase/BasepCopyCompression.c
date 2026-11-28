/*
 * XREFs of BasepCopyCompression @ 0x18009BF2C
 * Callers:
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180026C90 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepCopyFileCallback @ 0x18004B8F0 (BasepCopyFileCallback.c)
 *     BaseMarkFileForDelete @ 0x18009B930 (BaseMarkFileForDelete.c)
 */

__int64 __fastcall BasepCopyCompression(
        void *a1,
        void *a2,
        __int16 a3,
        __int16 a4,
        char a5,
        __int16 a6,
        HANDLE Event,
        __int64 *OutputBuffer)
{
  void *v9; // r12
  __int64 v10; // rdi
  unsigned int v11; // ebx
  int v12; // eax
  NTSTATUS v13; // r14d
  unsigned int v14; // ecx
  _DWORD *v15; // rax
  _DWORD *v16; // rax
  NTSTATUS v17; // eax
  NTSTATUS v18; // r14d
  int InputBuffer; // [rsp+54h] [rbp-34h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-30h] BYREF

  v9 = a1;
  v10 = *OutputBuffer;
  v11 = 0;
  if ( (a3 & 0x800) == 0 )
  {
    if ( (a4 & 0x800) != 0 && (a6 & 0x200) != 0 )
    {
      InputBuffer = 0;
      v12 = NtFsControlFile(a2, Event, 0LL, 0LL, &IoStatusBlock, 0x9C040u, &InputBuffer, 4u, 0LL, 0);
      v13 = v12;
      if ( v12 < 0 )
      {
        if ( v10 )
        {
          *(_DWORD *)(v10 + 20) = 1;
          *(_DWORD *)(v10 + 24) = RtlNtStatusToDosError(v12);
          *(_QWORD *)(v10 + 64) = 0LL;
          *(_QWORD *)(v10 + 32) = v9;
          *(_QWORD *)(v10 + 40) = a2;
        }
        if ( !(unsigned int)BasepCopyFileCallback(9u, v10) )
        {
          BaseMarkFileForDelete(a2, 0);
          BaseSetLastNTError(v13);
          return v11;
        }
        v13 = 0;
      }
      if ( v13 == 259 )
        WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
    }
    return 1;
  }
  if ( (a5 & 0x10) != 0 )
  {
    if ( (a4 & 0x800) != 0 )
      return 1;
    v17 = NtFsControlFile(a1, Event, 0LL, 0LL, &IoStatusBlock, 0x9003Cu, 0LL, 0, &OutputBuffer, 2u);
    v18 = v17;
    if ( v17 >= 0 )
    {
      if ( v17 == 259 )
        WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
      v18 = NtFsControlFile(a2, Event, 0LL, 0LL, &IoStatusBlock, 0x9C040u, &OutputBuffer, 2u, 0LL, 0);
      if ( v18 < 0 && (_WORD)OutputBuffer != 1 )
      {
        LOWORD(OutputBuffer) = 1;
        v18 = NtFsControlFile(a2, Event, 0LL, 0LL, &IoStatusBlock, 0x9C040u, &OutputBuffer, 2u, 0LL, 0);
      }
      if ( v18 == 259 )
        WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
      v9 = a1;
    }
    if ( v18 >= 0 )
      return 1;
    if ( v10 )
    {
      *(_DWORD *)(v10 + 20) = 1;
      *(_DWORD *)(v10 + 24) = 50;
      *(_QWORD *)(v10 + 64) = 0LL;
      *(_QWORD *)(v10 + 32) = v9;
      *(_QWORD *)(v10 + 40) = a2;
    }
    v14 = 10;
  }
  else
  {
    if ( v10 )
    {
      *(_DWORD *)(v10 + 20) = 1;
      *(_DWORD *)(v10 + 24) = 50;
      *(_QWORD *)(v10 + 64) = 0LL;
      *(_QWORD *)(v10 + 32) = a1;
      *(_QWORD *)(v10 + 40) = a2;
    }
    v14 = 9;
  }
  if ( (unsigned int)BasepCopyFileCallback(v14, v10) )
  {
    if ( !v10 )
      return 1;
    v15 = *(_DWORD **)(v10 + 112);
    if ( !v15 || !*v15 )
      return 1;
  }
  if ( v10 )
  {
    v16 = *(_DWORD **)(v10 + 112);
    if ( v16 )
    {
      if ( *v16 )
        BaseMarkFileForDelete(a2, 0);
    }
  }
  return v11;
}
