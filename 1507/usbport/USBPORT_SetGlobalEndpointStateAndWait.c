/*
 * XREFs of USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C6F0
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C00043B0 (USBPORT_CloseEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C0006588 (USBPORT_PokeEndpoint.c)
 *     USBPORT_Core_FlushController @ 0x1C001488C (USBPORT_Core_FlushController.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointStateAndWait(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  __int64 v5; // r12
  ULONG_PTR v6; // rdx
  __int64 v9; // rcx
  ULONG_PTR v10; // rbx
  KIRQL v11; // al
  KIRQL v12; // di
  unsigned int v13; // eax
  ULONG_PTR v14; // rbx
  unsigned int v15; // r13d
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v9 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_DWORD *)v9 = 829449587;
    *(_QWORD *)(v9 + 16) = a2;
    *(_QWORD *)(v9 + 24) = a3;
  }
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  v10 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v10);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 4608));
  *(_DWORD *)(v10 + 4616) = 1;
  v12 = v11;
  v13 = USBPORT_iSetGlobalEndpointStateTx(a1, a2, (unsigned int)v5, 0LL, 0LL, 0LL);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = v13;
  USBPORT_AssertSig(v14);
  *(_DWORD *)(v14 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 4608), v12);
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_DWORD *)v17 = 846226803;
    *(_QWORD *)(v17 + 16) = a2;
    *(_QWORD *)(v17 + 24) = v5;
  }
  USBPORT_AssertSig(a2);
  if ( a4 == 2 )
  {
    v18 = (void *)(a2 + 104);
  }
  else
  {
    if ( a4 != 4 )
      goto LABEL_11;
    v18 = (void *)(a2 + 128);
  }
  if ( v18 )
  {
    *(_QWORD *)(a2 + 48) = KeGetCurrentThread();
    KeWaitForSingleObject(v18, Executive, 0, 0, 0LL);
  }
LABEL_11:
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_QWORD *)(v20 + 8) = 0LL;
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_DWORD *)v20 = 879781235;
    *(_QWORD *)(v20 + 16) = a2;
  }
  return v15;
}
