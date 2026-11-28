/*
 * XREFs of USBPORT_NeoValidDeviceHandle @ 0x1C00190A0
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003BB8 (USBPORT_CloneDevice.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C00082A0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0018E80 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C001A728 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034E90 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_RefValidDeviceHandle @ 0x1C003BB2C (USBPORT_RefValidDeviceHandle.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

char __fastcall USBPORT_NeoValidDeviceHandle(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7)
{
  ULONG_PTR v7; // rdi
  __int64 v11; // rbp
  KSPIN_LOCK *v12; // r12
  KIRQL v13; // al
  __int64 v14; // r8
  KIRQL v15; // r13
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v20; // rdi
  _QWORD *v21; // rdi
  _QWORD *v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx

  v7 = *(_QWORD *)(a1 + 64);
  v11 = 0LL;
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  v12 = (KSPIN_LOCK *)(v7 + 4672);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
  v14 = *(_QWORD *)(a1 + 64);
  v15 = v13;
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1046768758;
    *(_QWORD *)(v16 + 8) = a2;
    *(_QWORD *)(v16 + 16) = 4LL;
    *(_QWORD *)(v16 + 24) = a4;
  }
  v17 = *(_QWORD **)(v7 + 4640);
  while ( v17 != (_QWORD *)(v7 + 4640) && a2 )
  {
    v18 = v17 - 20;
    v17 = (_QWORD *)*v17;
    if ( v18 == (_QWORD *)a2 )
    {
      v11 = a2;
      if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
      {
        if ( a4 )
        {
          if ( a7 )
            _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
          PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x38uLL, 0x70627375u);
          v20 = PoolWithTag;
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, 0x38uLL);
            v20[1] = a2;
            *(_DWORD *)v20 = 1383490884;
            v20[2] = a4;
            *((_DWORD *)v20 + 1) = a6;
            *((_BYTE *)v20 + 48) = a7;
            v21 = v20 + 4;
            v22 = *(_QWORD **)(a2 + 224);
            *v21 = a2 + 216;
            v21[1] = v22;
            if ( *v22 != a2 + 216 )
              __fastfail(3u);
            *v22 = v21;
            *(_QWORD *)(a2 + 224) = v21;
          }
          else
          {
            ++*(_DWORD *)(a2 + 232);
          }
        }
      }
      else
      {
        v11 = 0LL;
      }
      break;
    }
  }
  KeReleaseSpinLock(v12, v15);
  if ( v11 )
    return 1;
  v24 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = 0LL;
    *(_DWORD *)v25 = 560229494;
    *(_QWORD *)(v25 + 8) = a2;
  }
  return 0;
}
