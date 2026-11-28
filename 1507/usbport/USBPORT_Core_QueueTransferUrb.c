/*
 * XREFs of USBPORT_Core_QueueTransferUrb @ 0x1C000E7B0
 * Callers:
 *     USBPORT_SendCommand @ 0x1C000AD10 (USBPORT_SendCommand.c)
 *     USBPORT_BulkOrInterruptTransfer @ 0x1C000D5A0 (USBPORT_BulkOrInterruptTransfer.c)
 *     USBPORT_ControlTransfer @ 0x1C000E6D0 (USBPORT_ControlTransfer.c)
 *     USBPORT_SCT_VendorClassCommand @ 0x1C0020FE0 (USBPORT_SCT_VendorClassCommand.c)
 *     USBPORT_SCT_GetSetDescriptor @ 0x1C0021130 (USBPORT_SCT_GetSetDescriptor.c)
 *     USBPORT_GetMSFeatureDescriptor @ 0x1C0039630 (USBPORT_GetMSFeatureDescriptor.c)
 *     USBPORT_IsochTransfer @ 0x1C00397D0 (USBPORT_IsochTransfer.c)
 *     USBPORT_SCT_GetConfiguration @ 0x1C0039EB0 (USBPORT_SCT_GetConfiguration.c)
 *     USBPORT_SCT_GetInterface @ 0x1C003A000 (USBPORT_SCT_GetInterface.c)
 *     USBPORT_SCT_GetStatus @ 0x1C003A150 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SCT_SetClearFeature @ 0x1C003A2F0 (USBPORT_SCT_SetClearFeature.c)
 *     USBPORT_SendCommandEx @ 0x1C003B990 (USBPORT_SendCommandEx.c)
 * Callees:
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000A044 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000CAA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000EB10 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0014B90 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C0014BC0 (USBPORT_AcquireEpListLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_Core_QueueTransferUrb(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v3; // rsi
  ULONG_PTR v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // r14
  int v9; // eax
  bool v10; // zf
  KIRQL v11; // al
  KSPIN_LOCK *v12; // rcx
  _DWORD *v13; // r8
  _IRP *v14; // rdx
  ULONG_PTR v15; // rax
  ULONG_PTR v16; // r8
  __int64 v17; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  KIRQL v19; // [rsp+70h] [rbp+8h]
  unsigned __int8 v20; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v1 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x43787254uLL, 0LL);
  if ( *(_WORD *)(a1 + 2) == 50 )
  {
    *(_DWORD *)(v1 + 132) = *(_DWORD *)(a1 + 56);
  }
  else if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
  {
    *(_WORD *)(a1 + 2) = 8;
  }
  v3 = *(_QWORD *)(v1 + 440);
  if ( *(_DWORD *)(v3 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x66725045uLL, 0LL);
  v4 = *(_QWORD *)(v3 + 24);
  if ( *(_DWORD *)(v4 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
  v5 = *(_QWORD *)(v4 + 40);
  v6 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1381266801;
    *(_QWORD *)(v7 + 8) = v1;
    *(_QWORD *)(v7 + 16) = v4;
    *(_QWORD *)(v7 + 24) = a1;
  }
  v8 = *(_QWORD *)(v5 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = *(_DWORD *)(v4 + 32);
  if ( (v9 & 2) == 0 )
  {
    v10 = *(_DWORD *)(v4 + 16) == 1346724712;
    *(_DWORD *)(v4 + 32) = v9 & 0xFFFFFFFB;
    if ( !v10 )
      KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 1096) + 280LL) && (*(_DWORD *)(v8 + 1676) & 0x40) == 0 )
    {
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4696));
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2336));
      v12 = (KSPIN_LOCK *)(v8 + 2336);
      if ( (*(_DWORD *)(v8 + 1332) & 2) != 0 )
      {
        KeReleaseSpinLock(v12, v11);
      }
      else
      {
        KeReleaseSpinLock(v12, v11);
        *(_DWORD *)(v4 + 72) = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v8 + 1096) + 280LL))(
                                 *(_QWORD *)(v8 + 1088),
                                 v4 + 712);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 4696), v19);
    }
  }
  v10 = *(_BYTE *)(v1 + 69) == 0;
  *(_DWORD *)(v1 + 356) = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(v1 + 352) = *(_DWORD *)(a1 + 32);
  if ( v10 )
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(a1 + 48);
  }
  else
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(v1 + 80);
    *(_QWORD *)(v1 + 88) = *(_QWORD *)(a1 + 48);
  }
  *(_DWORD *)(v1 + 364) = 0;
  if ( (*(_DWORD *)(a1 + 16) & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v1 + 108), 8u);
  if ( *(_DWORD *)(v4 + 444) == 1 )
    *(_QWORD *)(v1 + 372) = *(_QWORD *)(a1 + 128);
  *(_DWORD *)(v1 + 124) = *(_DWORD *)(v4 + 444);
  *(_DWORD *)(v1 + 128) = 2 - ((*(_BYTE *)(a1 + 32) & 1) != 0);
  v13 = *(_DWORD **)(a1 + 8);
  *(_DWORD *)(a1 + 36) = 0;
  if ( *v13 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v13, 0x48766544uLL, 0LL);
  v14 = *(_IRP **)(v1 + 208);
  if ( (*(_DWORD *)(v4 + 32) & 2) != 0 )
  {
    v16 = *(_QWORD *)(v5 + 64);
    if ( *(_DWORD *)v16 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v16, 0x4F444648uLL, 0LL);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 829384046;
      *(_QWORD *)(v17 + 8) = v4;
      *(_QWORD *)(v17 + 16) = v14;
      *(_QWORD *)(v17 + 24) = v1;
    }
    if ( *(_DWORD *)(v4 + 444) == 1 )
    {
      if ( v14 )
      {
        CurrentStackLocation = v14->Tail.Overlay.CurrentStackLocation;
        v14->IoStatus.Status = 259;
        CurrentStackLocation->Control |= 1u;
      }
      _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x800u);
      USBPORT_Rh_CtrlEp_Worker(v5, v4);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x1000u);
      if ( v14 )
        IoCsqInsertIrp((PIO_CSQ)(v16 + 4872), v14, 0LL);
      USBPORT_Ev_Rh_IntrEp_Invalidate(v5);
    }
  }
  else
  {
    v15 = *(_QWORD *)(v5 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v15, 0x4F444648uLL, 0LL);
    if ( v14 )
    {
      IoCsqInsertIrpEx((PIO_CSQ)(v15 + 800), v14, (PIO_CSQ_IRP_CONTEXT)(v1 + 576), (PVOID)v1);
    }
    else
    {
      *(_DWORD *)(v1 + 216) = 4;
      USBPORT_AcquireEpListLock(v5, &v20);
      USBPORT_Core_iInsertPriorityTransfer(v5, v1);
      USBPORT_ReleaseEpListLock(v5, v20);
    }
  }
}
