/*
 * XREFs of USBD_UrbFree @ 0x1C0007090
 * Callers:
 *     ParentCloseConfiguration @ 0x1C000F0B0 (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0010D1C (GetUniqueIdFromCSInterface.c)
 *     GetDeviceDescriptor @ 0x1C00244C4 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C00245F0 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00249A0 (GetMsOsFeatureDescriptor.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002940C (FreeResourcesForFunctionSuspend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall USBD_UrbFree(USBD_HANDLE USBDHandle, PURB Urb)
{
  void (__fastcall *v4)(PURB); // rdx
  void (__fastcall *v5)(_QWORD); // rax

  if ( Urb )
  {
    if ( USBDHandle )
    {
      v4 = (void (__fastcall *)(PURB))*((_QWORD *)USBDHandle + 19);
      if ( v4 )
        v4(Urb);
      else
        ExFreePoolWithTag(Urb, *((_DWORD *)USBDHandle + 16));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)USBDHandle + 43, 0xFFFFFFFF) <= 1 )
      {
        if ( *((_BYTE *)USBDHandle + 177) )
        {
          v5 = (void (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 14);
          if ( v5 )
            v5(*((_QWORD *)USBDHandle + 6));
          ExFreePoolWithTag(USBDHandle, *((_DWORD *)USBDHandle + 16));
        }
        else if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
        {
          DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", USBDHandle);
        }
      }
    }
    else if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
    {
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    }
  }
  else if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
  {
    DbgPrintEx(0x4Du, 0, "Urb cant be NULL\n");
  }
}
