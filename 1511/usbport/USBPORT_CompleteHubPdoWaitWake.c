/*
 * XREFs of USBPORT_CompleteHubPdoWaitWake @ 0x1C00386C0
 * Callers:
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001AF0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000E8B4 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003CC24 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_SetHcFdoPowerState @ 0x1C00033DC (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009808 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_RefRootHubPdo @ 0x1C000AC20 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000CF24 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000D310 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000FCB0 (USBPORT_Core_FreeIoRequest.c)
 */

void __fastcall USBPORT_CompleteHubPdoWaitWake(__int64 a1, int a2)
{
  ULONG_PTR v2; // rbx
  __int64 v5; // rax
  _QWORD *v6; // r15
  ULONG_PTR v7; // r14
  ULONG_PTR v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // al
  __int64 v12; // rsi
  KIRQL v13; // bp
  __int64 v14; // rax
  __int64 v15; // rdx
  ULONG_PTR v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  KIRQL v19; // al
  int v20; // ebp
  KIRQL v21; // r12
  int v22; // r9d
  __int64 *IoRequestFromObject; // rbx
  __int64 v24; // rcx
  ULONG_PTR v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = USBPORT_RefRootHubPdo(a1, 0xCu);
  v6 = (_QWORD *)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 64);
    USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F445052u);
    v8 = *(_QWORD *)(a1 + 64);
    USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 726431607;
      *(_QWORD *)(v10 + 8) = 0LL;
      *(_QWORD *)(v10 + 16) = a1;
      *(_QWORD *)(v10 + 24) = 0LL;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1872));
    v12 = *(_QWORD *)(v7 + 1072);
    v13 = v11;
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 1766539607;
      *(_QWORD *)(v15 + 8) = a1;
      *(_QWORD *)(v15 + 16) = v12;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    if ( v12 && _InterlockedExchange64((volatile __int64 *)(v12 + 104), 0LL) )
    {
      *(_QWORD *)(v7 + 1072) = 0LL;
      v16 = *(_QWORD *)(a1 + 64);
      USBPORT_AssertSig(v16, *(_DWORD *)v16, 0x4F444648u);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 759986039;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = a1;
        *(_QWORD *)(v18 + 24) = v13;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 1872), v13);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
      v20 = *(_DWORD *)(v2 + 1680);
      v21 = v19;
      if ( a2 < 0 )
      {
        v22 = 10;
      }
      else
      {
        if ( (*(_DWORD *)(v2 + 1676) & 0x10) != 0 )
          PoSetSystemWake((PIRP)v12);
        v22 = 9;
      }
      USBPORT_SetHcFdoPowerState(a1, 0LL, v20, v22);
      *(_DWORD *)(v2 + 1676) &= ~0x10u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v21);
      IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)v6, v12);
      USBPORT_Core_IoCompleteIrp(v24, (_IRP *)v12, 0LL, a2, 0LL);
      USBPORT_Core_FreeIoRequest((__int64)IoRequestFromObject);
    }
    else
    {
      v25 = *(_QWORD *)(a1 + 64);
      USBPORT_AssertSig(v25, *(_DWORD *)v25, 0x4F444648u);
      v26 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v26 + 40) )
      {
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v27 = 759986039;
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_QWORD *)(v27 + 16) = a1;
        *(_QWORD *)(v27 + 24) = v13;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v25 + 1872), v13);
    }
    USBPORT_DerefRootHubPdo(a1, v6, 12);
  }
}
