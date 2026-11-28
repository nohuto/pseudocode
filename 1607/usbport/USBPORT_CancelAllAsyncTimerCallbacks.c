/*
 * XREFs of USBPORT_CancelAllAsyncTimerCallbacks @ 0x1C00038E0
 * Callers:
 *     MPf_StopController @ 0x1C0003880 (MPf_StopController.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0038D30 (USBPORT_HcDisconnectRootHubPorts.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000CA20 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_CancelAllAsyncTimerCallbacks(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // al
  __int64 **v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  BOOLEAN v12; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  KIRQL v15; // al
  __int64 v16; // r8
  KIRQL v17; // r15
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx

  v1 = *(_QWORD **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)v4 = 729047395;
    *(_QWORD *)(v4 + 8) = a1;
  }
  v5 = KeAcquireSpinLockRaiseToDpc(v1 + 588);
  v6 = (__int64 **)(v1 + 617);
  while ( *v6 != (__int64 *)v6 )
  {
    v9 = *v6;
    v10 = **v6;
    if ( (__int64 **)(*v6)[1] != v6 || *(__int64 **)(v10 + 8) != v9 )
      __fastfail(3u);
    *v6 = (__int64 *)v10;
    *(_QWORD *)(v10 + 8) = v6;
    KeReleaseSpinLock(v1 + 588, v5);
    v11 = v9[29];
    if ( v11 )
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))g_ExCancelTimer)(v11, 0LL);
    else
      v12 = KeCancelTimer((PKTIMER)(v9 + 4));
    v13 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 829710691;
      *(_QWORD *)(v14 + 8) = a1;
      *(_QWORD *)(v14 + 16) = v9;
      *(_QWORD *)(v14 + 24) = v12;
    }
    if ( v12 )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      v15 = KfRaiseIrql(2u);
      v16 = *(_QWORD *)(a1 + 64);
      v17 = v15;
      if ( *(_QWORD *)(v16 + 40) )
      {
        v18 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v18 = 846487907;
        *(_QWORD *)(v18 + 8) = a1;
        *(_QWORD *)(v18 + 16) = v9;
        *(_QWORD *)(v18 + 24) = v9[27];
      }
      ((void (__fastcall *)(_QWORD, __int64 *))v9[27])(v1[136], v9 + 30);
      KeLowerIrql(v17);
      *((_BYTE *)v9 + 208) = 0;
      LOBYTE(v19) = 1;
      USBPORT_Core_DecIoRequestCount(v1[2], v9 + 20, v19);
      v21 = v9[29];
      if ( v21 )
      {
        LOBYTE(v20) = 1;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExDeleteTimer)(v21, v20, 0LL, 0LL);
      }
      ExFreePoolWithTag(v9, 0x70627375u);
    }
    v5 = KeAcquireSpinLockRaiseToDpc(v1 + 588);
  }
  KeReleaseSpinLock(v1 + 588, v5);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 762601827;
    *(_QWORD *)(v8 + 8) = a1;
  }
}
