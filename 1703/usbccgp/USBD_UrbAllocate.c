/*
 * XREFs of USBD_UrbAllocate @ 0x1C0007780
 * Callers:
 *     ParentCloseConfiguration @ 0x1C000F0B0 (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0010D1C (GetUniqueIdFromCSInterface.c)
 *     GetDeviceDescriptor @ 0x1C00244C4 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C00245F0 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00249A0 (GetMsOsFeatureDescriptor.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0028ECC (AllocateResourcesForFunctionSuspend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000A700 (memset.c)
 */

NTSTATUS __stdcall USBD_UrbAllocate(USBD_HANDLE USBDHandle, PURB *Urb)
{
  char v2; // bp
  __int64 (__fastcall *v5)(_QWORD); // rax
  struct _URB *PoolWithTag; // rax
  NTSTATUS v7; // edi
  NTSTATUS result; // eax
  void (__fastcall *v9)(_QWORD); // rax

  v2 = 0;
  if ( !USBDHandle )
  {
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    v7 = -1073741811;
LABEL_35:
    result = v7;
    if ( Urb )
      *Urb = 0LL;
    return result;
  }
  if ( Urb )
  {
    if ( *((_BYTE *)USBDHandle + 177) )
    {
      if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
        DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete is set, UsbdHandleInfo 0x%p\n", USBDHandle);
    }
    else
    {
      if ( *((int *)USBDHandle + 43) >= 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)USBDHandle + 43);
        v5 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 15);
        v2 = 1;
        if ( v5 )
        {
          v7 = v5(*((_QWORD *)USBDHandle + 6));
        }
        else
        {
          PoolWithTag = (struct _URB *)ExAllocatePoolWithTag(
                                         SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine),
                                         0x98uLL,
                                         *((_DWORD *)USBDHandle + 16));
          *Urb = PoolWithTag;
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, sizeof(struct _URB));
            v7 = 0;
          }
          else
          {
            if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
              DbgPrintEx(0x4Du, 0, "Insufficient Memory to allocate URB\n");
            v7 = -1073741670;
          }
        }
LABEL_8:
        if ( v7 >= 0 )
          return v7;
        if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)USBDHandle + 43, 0xFFFFFFFF) <= 1 )
        {
          if ( *((_BYTE *)USBDHandle + 177) )
          {
            v9 = (void (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 14);
            if ( v9 )
              v9(*((_QWORD *)USBDHandle + 6));
            ExFreePoolWithTag(USBDHandle, *((_DWORD *)USBDHandle + 16));
          }
          else if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
          {
            DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", USBDHandle);
          }
        }
        goto LABEL_35;
      }
      if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
        DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->ReferenceCount must be 1 or higher 0x%p\n", USBDHandle);
    }
    v7 = -1073741436;
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "USBDInternal_ReferenceHandle failed %x\n", -1073741436);
    goto LABEL_8;
  }
  if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
    DbgPrintEx(0x4Du, 0, "Urb cant be NULL\n");
  return -1073741811;
}
