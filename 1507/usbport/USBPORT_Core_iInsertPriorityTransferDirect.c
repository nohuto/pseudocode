/*
 * XREFs of USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000A7D0
 * Callers:
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000A044 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C000A400 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DA40 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     MPf_NotifyTransferQueueState @ 0x1C0007710 (MPf_NotifyTransferQueueState.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00142A0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_Core_iInsertPriorityTransferDirect(__int64 a1, _QWORD *a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // rcx
  __int64 v8; // r11
  ULONG_PTR i; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  int v17; // ecx
  __int64 v18; // rax
  unsigned int v19; // r12d
  KIRQL v20; // bl
  ULONG_PTR v21; // rax
  __int64 v22; // rcx
  __int64 result; // rax
  int v24; // ecx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 812674633;
    *(_QWORD *)(v7 + 8) = a3;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = *a2;
  }
  if ( a3 == v3 + 4432 )
    v8 = 0LL;
  else
    v8 = a3 - 16;
  for ( i = *(_QWORD *)(v3 + 4376); i != v3 + 4376; i = *(_QWORD *)i )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 829451849;
      *(_QWORD *)(v11 + 8) = i;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = i;
    }
    if ( *(_DWORD *)(i + 16) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, i, 0x63706458uLL, 0LL);
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 846229065;
      *(_QWORD *)(v13 + 8) = *(_QWORD *)(i + 232);
      *(_QWORD *)(v13 + 16) = *a2;
      *(_QWORD *)(v13 + 24) = i;
    }
    v14 = *(_QWORD *)(i + 224);
    if ( v14 && v14 == v8 )
      *(_QWORD *)(i + 232) = *a2;
  }
  v15 = *(_QWORD **)(a3 + 8);
  v16 = (_QWORD *)(*a2 + 16LL);
  *v16 = a3;
  v16[1] = v15;
  if ( *v15 != a3 )
    __fastfail(3u);
  *v15 = v16;
  *(_QWORD *)(a3 + 8) = v16;
  v17 = *(_DWORD *)(*a2 + 124LL);
  if ( v17 == 1 )
    goto LABEL_16;
  if ( v17 )
  {
    v24 = v17 - 2;
    if ( !v24 )
    {
LABEL_16:
      if ( ++*(_DWORD *)(v3 + 4472) == 1 )
      {
        v18 = *(_QWORD *)(v3 + 1096);
        v19 = *(_DWORD *)(v3 + 4476);
        if ( *(_DWORD *)(v18 + 32) >= 0x12Cu )
        {
          if ( *(_QWORD *)(v18 + 728) )
          {
            v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(v3 + 1096) + 728LL))(
              *(_QWORD *)(v3 + 1088),
              1LL,
              v19);
            KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v20);
          }
        }
      }
      goto LABEL_20;
    }
    if ( v24 != 1 )
      goto LABEL_20;
  }
  if ( ++*(_DWORD *)(v3 + 4476) == 1 )
    MPf_NotifyTransferQueueState((_QWORD *)v3, *(_DWORD *)(v3 + 4472), 1u);
LABEL_20:
  v21 = *(_QWORD *)(*a2 + 440LL);
  if ( *(_DWORD *)(v21 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x66725045uLL, 0LL);
  v22 = *(_QWORD *)(v21 + 24);
  if ( *(_DWORD *)(v22 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v21 + 24), 0x50456368uLL, 0LL);
  if ( (*(_DWORD *)(v22 + 32) & 0x408) != 0 || (result = *(unsigned int *)(v3 + 1332), (result & 4) != 0) )
  {
    result = USBPORT_Core_iCancelPriorityTransfer(a1, *a2);
    *a2 = 0LL;
  }
  return result;
}
