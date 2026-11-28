/*
 * XREFs of USBPORT_Xdpc_End @ 0x1C0014630
 * Callers:
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0011230 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C00125D0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C0012920 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00132C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x1C000AC0C (USBPORT_TxReleaseLock.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000C04C (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C000C864 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C000C8EC (USBPORT_Xdpc_iSetState.c)
 */

void __fastcall USBPORT_Xdpc_End(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rsi
  KIRQL v7; // al
  KIRQL v8; // r14
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rcx
  BOOLEAN inserted; // al
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // r9d
  int v23; // r8d
  bool v24; // zf
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 811888248;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = a1;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  v8 = v7;
  v9 = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 296) = 1;
  *(_QWORD *)(a2 + 232) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( v9 == 3 )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 946105976;
      *(_QWORD *)(v11 + 8) = a2;
      *(_QWORD *)(v11 + 16) = a1;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 812929912;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = 6LL;
      *(_QWORD *)(v13 + 24) = 1LL;
    }
    v14 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
    *(_DWORD *)(a2 + 320) = v14;
    v14 *= 2LL;
    *(_DWORD *)(a2 + 8 * v14 + 324) = 6;
    *(_DWORD *)(a2 + 8 * v14 + 328) = *(_DWORD *)(a2 + 316);
    *(_DWORD *)(a2 + 8 * v14 + 332) = 1;
    *(_DWORD *)(a2 + 316) = 1;
    *(_DWORD *)(a2 + 296) = 0;
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v15 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), v7);
  }
  else
  {
    v16 = v9 - 4;
    if ( v16 )
    {
      v24 = v16 == 1;
      v25 = *(_QWORD *)(a1 + 64);
      if ( v24 )
      {
        if ( *(_QWORD *)(v25 + 40) )
        {
          v27 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v27 = 1097100920;
          *(_QWORD *)(v27 + 8) = a2;
          *(_QWORD *)(v27 + 16) = a1;
          *(_QWORD *)(v27 + 24) = 0LL;
        }
        USBPORT_Xdpc_iSetState(a1, a2, 6, 7);
        USBPORT_TxReleaseLock(a1, a2, v8);
      }
      else
      {
        if ( *(_QWORD *)(v25 + 40) )
        {
          v26 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v26 = 1113878136;
          *(_QWORD *)(v26 + 8) = a2;
          *(_QWORD *)(v26 + 16) = a1;
          *(_QWORD *)(v26 + 24) = *(int *)(a2 + 316);
        }
        USBPORT_TxReleaseLock(a1, a2, v7);
      }
    }
    else
    {
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 845442680;
        *(_QWORD *)(v18 + 8) = a2;
        *(_QWORD *)(v18 + 16) = a1;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
      inserted = USBPORT_Xdpc_InsertQueueDpc(a1, a2);
      v20 = *(_QWORD *)(a1 + 64);
      if ( inserted )
      {
        if ( *(_QWORD *)(v20 + 40) )
        {
          v21 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v21 = 878997112;
          *(_QWORD *)(v21 + 8) = a2;
          *(_QWORD *)(v21 + 16) = a1;
          *(_QWORD *)(v21 + 24) = 0LL;
        }
        v22 = 2;
        v23 = 6;
      }
      else
      {
        if ( *(_QWORD *)(v20 + 40) )
        {
          v28 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v28 = 912551544;
          *(_QWORD *)(v28 + 8) = a2;
          *(_QWORD *)(v28 + 16) = a1;
          *(_QWORD *)(v28 + 24) = 0LL;
        }
        v22 = 4;
        v23 = 9;
      }
      USBPORT_Xdpc_iSetState(a1, a2, v23, v22);
      *(_DWORD *)(a2 + 296) = 0;
      USBPORT_ReleaseEpListLock(a1, v8);
    }
  }
}
