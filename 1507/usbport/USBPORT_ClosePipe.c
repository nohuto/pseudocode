/*
 * XREFs of USBPORT_ClosePipe @ 0x1C000422C
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003A48 (USBPORT_CloneDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0005E6C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0007E6C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeDevice @ 0x1C00085A0 (USBPORT_InitializeDevice.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0038AC4 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003A924 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003B718 (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C003F42C (USBPORT_InternalCloseConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C003F5F0 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_CloseEndpoint @ 0x1C00043B0 (USBPORT_CloseEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0014B90 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0014D38 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_TxAcquireLock @ 0x1C001545C (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0015570 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0015F98 (USBPORT_Core_GetEndpointTransferCount.c)
 */

__int64 __fastcall USBPORT_ClosePipe(ULONG_PTR a1, _QWORD *a2, ULONG_PTR a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR v14; // rcx
  ULONG_PTR v15; // rsi
  char v16; // al
  __int64 v17; // rdx

  USBPORT_AssertSig(a1);
  USBPORT_AssertSig(a3);
  v6 = a2[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 1230007395;
    *(_QWORD *)(v7 + 8) = a3;
  }
  result = *(unsigned int *)(a3 + 12);
  if ( (result & 1) == 0 )
  {
    v9 = (_QWORD *)(a3 + 32);
    v10 = *(_QWORD *)(a3 + 32);
    v11 = *(_QWORD **)(a3 + 40);
    if ( *(_QWORD *)(v10 + 8) != a3 + 32 || (_QWORD *)*v11 != v9 )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    *v9 = 0LL;
    *(_QWORD *)(a3 + 40) = 0LL;
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 1u);
    v12 = a2[8];
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_DWORD *)v13 = 1466984816;
      *(_QWORD *)(v13 + 8) = a3;
    }
    result = *(unsigned int *)(a3 + 12);
    if ( (result & 2) != 0 || (v14 = *(_QWORD *)(a3 + 24), v14 == 235802126) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFD);
    }
    else
    {
      v15 = USBPORT_EndpointFromHandle(v14);
      USBPORT_AssertSig(v15);
      v16 = USBPORT_TxAcquireLock(a2, 0LL);
      *(_DWORD *)(v15 + 32) |= 0x400u;
      LOBYTE(v17) = v16;
      USBPORT_ReleaseEpListLock(a2, v17);
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(a2, v15) )
        USBPORT_Core_SyncAbortEndpoint(a2);
      USBPORT_DereferenceEndpoint(a2, *(_QWORD *)(a3 + 24));
      *(_QWORD *)(a3 + 24) = 0LL;
      return USBPORT_CloseEndpoint(a1, a2, v15);
    }
  }
  return result;
}
