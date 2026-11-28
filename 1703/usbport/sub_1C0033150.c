/*
 * XREFs of sub_1C0033150 @ 0x1C0033150
 * Callers:
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0033150(__int64 a1)
{
  ULONG_PTR v1; // rdi
  int v3; // r15d
  ULONG OutputBufferLength; // r14d
  __int64 *PoolWithTag; // rax
  __int64 *OutputBuffer; // rbp
  _IRP *v7; // rax
  unsigned __int32 Status; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = 0;
  OutputBufferLength = 132;
  while ( OutputBufferLength )
  {
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, OutputBufferLength, 0x70627375u);
    OutputBuffer = PoolWithTag;
    if ( !PoolWithTag )
      break;
    sub_1C0023700(PoolWithTag, 0LL, OutputBufferLength);
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7 = IoBuildDeviceIoControlRequest(
           0x32C028u,
           *(PDEVICE_OBJECT *)(v1 + 1032),
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength,
           0,
           &Event,
           &IoStatusBlock);
    if ( !v7 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      Status = -1073741670;
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_QWORD *)(v12 + 24) = 0LL;
        *(_DWORD *)v12 = 844120897;
        *(_QWORD *)(v12 + 8) = a1;
        *(_QWORD *)(v12 + 16) = -1073741670LL;
LABEL_14:
        if ( (Status & 0x80000000) == 0 )
        {
          *(_QWORD *)(v1 + 1512) = OutputBuffer;
          *(_DWORD *)(v1 + 1520) = IoStatusBlock.Information;
          return Status;
        }
      }
      ExFreePoolWithTag(OutputBuffer, 0x70627375u);
      return Status;
    }
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(v1 + 1032), v7);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status != -2147483643 )
      goto LABEL_14;
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 860898113;
      *(_QWORD *)(v10 + 8) = a1;
      *(_QWORD *)(v10 + 16) = IoStatusBlock.Information;
      *(_QWORD *)(v10 + 24) = (unsigned int)(v3 + 1);
    }
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
    OutputBufferLength = IoStatusBlock.Information;
    if ( (unsigned int)++v3 >= 2 )
      return Status;
  }
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 24) = 0LL;
    *(_DWORD *)v14 = 827343681;
    *(_QWORD *)(v14 + 8) = a1;
    *(_QWORD *)(v14 + 16) = v1;
  }
  return (unsigned __int32)-1073741670;
}
