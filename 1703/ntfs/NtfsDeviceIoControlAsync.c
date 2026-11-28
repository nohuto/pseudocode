/*
 * XREFs of NtfsDeviceIoControlAsync @ 0x1C020C880
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsInitializeVcb @ 0x1C0133738 (NtfsInitializeVcb.c)
 *     NtfsPerformVerifyOperation @ 0x1C020CE2C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync(__int64 a1, _DEVICE_OBJECT *a2, int a3, __int64 a4, int a5)
{
  PIRP v9; // rax
  _IRP *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  NTSTATUS v14; // eax
  unsigned __int32 v15; // esi
  unsigned int v16; // ebx
  struct _KEVENT Object; // [rsp+30h] [rbp-28h] BYREF

  KeInitializeEvent(&Object, NotificationEvent, 0);
  v9 = IoBuildAsynchronousFsdRequest(9u, a2, 0LL, 0, 0LL, 0LL);
  v10 = v9;
  if ( !v9 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2297536LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2297536LL);
  }
  v11 = *((_QWORD *)v9 + 23);
  v12 = (__int64)v9;
  *(_BYTE *)(v11 - 70) |= 2u;
  *(_DWORD *)(v11 - 48) = a3;
  *((_QWORD *)v9 + 3) = a4;
  *(_DWORD *)(v11 - 64) = a5;
  *(_BYTE *)(v11 - 72) = 14;
  v13 = *((_QWORD *)v9 + 23);
  *(_QWORD *)(v13 - 16) = NtfsVerifyReadCompletionRoutine;
  *(_QWORD *)(v13 - 8) = &Object;
  *(_BYTE *)(v13 - 69) = -32;
  v14 = NtfsCallStorageDriver((__int64)a2, v12, *(_QWORD *)(a1 + 64), 0LL, 0LL, 0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    *((_DWORD *)v10 + 12) = v14;
    IofCompleteRequest(v10, 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v15, 2297593LL);
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 2297593LL);
  }
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v16 = *((_DWORD *)v10 + 12);
  IoFreeIrp(v10);
  return v16;
}
