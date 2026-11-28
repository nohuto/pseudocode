/*
 * XREFs of UsbDevice_WalkTree @ 0x1C0008708
 * Callers:
 *     UsbDevice_Disconnect @ 0x1C0007BC0 (UsbDevice_Disconnect.c)
 *     UsbDevice_WalkTree @ 0x1C0008708 (UsbDevice_WalkTree.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C0009934 (UsbDevice_TreePurgeFromHub.c)
 *     ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0012D08 (ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 *     ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset @ 0x1C0012E6C (ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset.c)
 *     Etw_UcxDeviceTreeRundown @ 0x1C0017928 (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0008708 (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_WalkTree(__int64 a1, char a2, void (__fastcall *a3)(__int64, __int64), __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *i; // rbx
  _QWORD *v11; // [rsp+20h] [rbp-18h]

  if ( a2 || !*(_BYTE *)(a1 + 372) )
  {
    a3(a1, a4);
    v9 = *(_QWORD *)(a1 + 48) - 64LL;
    v11 = (_QWORD *)(a1 + 48);
    for ( i = (_QWORD *)(v9 + 64); v11 != i; i = (_QWORD *)*i )
    {
      LOBYTE(v8) = a2;
      UsbDevice_WalkTree(v9, v8, a3, a4);
      v9 = *i - 64LL;
    }
  }
}
