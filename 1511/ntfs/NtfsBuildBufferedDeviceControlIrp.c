/*
 * XREFs of NtfsBuildBufferedDeviceControlIrp @ 0x1C00FC700
 * Callers:
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FC2DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD248 (NtfsDeviceIoControl2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsBuildBufferedDeviceControlIrp(
        __int64 a1,
        int a2,
        const void *a3,
        unsigned int a4,
        unsigned int NumberOfBytes,
        char a6,
        PIRP *a7)
{
  CCHAR v9; // cl
  size_t v11; // rsi
  PIRP Irp; // rax
  __int64 v13; // rbx
  PIRP v14; // rcx
  int v16; // r8d
  SIZE_T v17; // rdx
  char v18; // al
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+20h] [rbp-48h] BYREF

  PriorityInfo.Size = 0;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0LL;
  v9 = *(_BYTE *)(a1 + 76);
  PriorityInfo.IoPriority = IoPriorityVeryLow;
  v11 = a4;
  Irp = IoAllocateIrp(v9, 0);
  *a7 = Irp;
  if ( !Irp )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v16 = 1189674;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v16);
    }
    return 3221225626LL;
  }
  v13 = *((_QWORD *)Irp + 23);
  *(_BYTE *)(v13 - 72) = 14;
  *(_DWORD *)(v13 - 64) = NumberOfBytes;
  *(_DWORD *)(v13 - 56) = v11;
  *(_DWORD *)(v13 - 48) = a2;
  if ( !(_DWORD)v11 && !NumberOfBytes )
  {
    *((_DWORD *)*a7 + 4) = 0;
    *((_QWORD *)*a7 + 14) = 0LL;
    goto LABEL_5;
  }
  if ( (a6 & 1) == 0 )
  {
    v17 = (unsigned int)v11;
    if ( NumberOfBytes > (unsigned int)v11 )
      v17 = NumberOfBytes;
    *((_QWORD *)*a7 + 3) = ExAllocatePoolWithTag((POOL_TYPE)516, v17, 0x6646744Eu);
    if ( *((_QWORD *)*a7 + 3) )
    {
      memmove(*((void **)*a7 + 3), a3, v11);
      *((_DWORD *)*a7 + 4) = 48;
      goto LABEL_5;
    }
    IoFreeIrp(*a7);
    v18 = NtfsStatusDebugFlags;
    *a7 = 0LL;
    if ( v18 )
    {
      v16 = 1189711;
      goto LABEL_14;
    }
    return 3221225626LL;
  }
  *((_QWORD *)*a7 + 3) = a3;
LABEL_5:
  *((_QWORD *)*a7 + 19) = KeGetCurrentThread();
  v14 = *a7;
  PriorityInfo.PagePriority = 0;
  PriorityInfo.Size = 16;
  PriorityInfo.ThreadPriority = 0xFFFF;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(v14, 0LL, *((PETHREAD *)v14 + 19), &PriorityInfo) >= 0 )
    IoSetIoPriorityHint(*a7, PriorityInfo.IoPriority);
  *(_QWORD *)(v13 - 32) = a1;
  if ( (a6 & 2) != 0 )
    *(_BYTE *)(v13 - 70) |= 0x10u;
  return 0LL;
}
