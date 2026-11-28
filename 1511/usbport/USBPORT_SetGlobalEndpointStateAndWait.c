/*
 * XREFs of USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000E5F0
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C0004520 (USBPORT_CloseEndpoint.c)
 *     USBPORT_Core_FlushController @ 0x1C000BD48 (USBPORT_Core_FlushController.c)
 *     USBPORT_PokeEndpoint @ 0x1C00192E8 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000C04C (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C000C07C (USBPORT_AcquireEpListLock.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013910 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointStateAndWait(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  __int64 v5; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r14d
  __int64 v11; // r9
  __int64 v12; // rdx
  void *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  KIRQL v17; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_DWORD *)v9 = 829449587;
    *(_QWORD *)(v9 + 16) = a2;
    *(_QWORD *)(v9 + 24) = v5;
  }
  USBPORT_AssertSig(a2);
  USBPORT_AcquireEpListLock(a1, &v17);
  v10 = USBPORT_iSetGlobalEndpointStateTx(a1, a2, (unsigned int)v5, 0LL, 0LL, 0LL);
  USBPORT_ReleaseEpListLock(a1, v17);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_DWORD *)v12 = 846226803;
    *(_QWORD *)(v12 + 16) = a2;
    *(_QWORD *)(v12 + 24) = v5;
  }
  USBPORT_AssertSig(a2);
  if ( a4 == 2 )
  {
    v13 = (void *)(a2 + 104);
  }
  else
  {
    if ( a4 != 4 )
      goto LABEL_9;
    v13 = (void *)(a2 + 128);
  }
  if ( v13 )
  {
    *(_QWORD *)(a2 + 48) = KeGetCurrentThread();
    KeWaitForSingleObject(v13, Executive, 0, 0, 0LL);
  }
LABEL_9:
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
    *(_DWORD *)v15 = 879781235;
    *(_QWORD *)(v15 + 16) = a2;
  }
  return v10;
}
