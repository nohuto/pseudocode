/*
 * XREFs of NtfsBuildBufferedDeviceControlIrp @ 0x1C0136204
 * Callers:
 *     NtfsDeviceIoControlAsync3 @ 0x1C01357AC (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C014E658 (NtfsDeviceIoControl2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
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
  size_t v9; // rsi
  PIRP Irp; // rax
  __int64 v12; // rbx
  PIRP v13; // rcx
  __int64 v15; // r8
  SIZE_T v16; // rdx
  char v17; // al
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+20h] [rbp-48h] BYREF

  *(_QWORD *)&PriorityInfo.Size = 0LL;
  *(_QWORD *)&PriorityInfo.PagePriority = 0LL;
  v9 = a4;
  Irp = IoAllocateIrp(*(_BYTE *)(a1 + 76), 0);
  *a7 = Irp;
  if ( !Irp )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v15 = 1190249LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v15);
    }
    return 3221225626LL;
  }
  v12 = *((_QWORD *)Irp + 23);
  *(_BYTE *)(v12 - 72) = 14;
  *(_DWORD *)(v12 - 64) = NumberOfBytes;
  *(_DWORD *)(v12 - 56) = v9;
  *(_DWORD *)(v12 - 48) = a2;
  if ( !(_DWORD)v9 && !NumberOfBytes )
  {
    *((_DWORD *)*a7 + 4) = 0;
    *((_QWORD *)*a7 + 14) = 0LL;
    goto LABEL_5;
  }
  if ( (a6 & 1) == 0 )
  {
    v16 = (unsigned int)v9;
    if ( NumberOfBytes > (unsigned int)v9 )
      v16 = NumberOfBytes;
    *((_QWORD *)*a7 + 3) = ExAllocatePoolWithTag((POOL_TYPE)516, v16, 0x6646744Eu);
    if ( *((_QWORD *)*a7 + 3) )
    {
      memmove(*((void **)*a7 + 3), a3, v9);
      *((_DWORD *)*a7 + 4) = 48;
      goto LABEL_5;
    }
    IoFreeIrp(*a7);
    v17 = NtfsStatusDebugFlags;
    *a7 = 0LL;
    if ( v17 )
    {
      v15 = 1190286LL;
      goto LABEL_14;
    }
    return 3221225626LL;
  }
  *((_QWORD *)*a7 + 3) = a3;
LABEL_5:
  *((_QWORD *)*a7 + 19) = KeGetCurrentThread();
  v13 = *a7;
  PriorityInfo.PagePriority = 0;
  PriorityInfo.Size = 16;
  PriorityInfo.ThreadPriority = 0xFFFF;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(v13, 0LL, *((PETHREAD *)v13 + 19), &PriorityInfo) >= 0 )
    IoSetIoPriorityHint(*a7, PriorityInfo.IoPriority);
  *(_QWORD *)(v12 - 32) = a1;
  if ( (a6 & 2) != 0 )
    *(_BYTE *)(v12 - 70) |= 0x10u;
  return 0LL;
}
