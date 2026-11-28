/*
 * XREFs of HidpFdoSendIdleIrpWorker @ 0x1C0013960
 * Callers:
 *     <none>
 * Callees:
 *     HidpCallDriver @ 0x1C00041B0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0006C70 (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall HidpFdoSendIdleIrpWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *Context)
{
  _QWORD *v2; // rbx
  ULONG_PTR v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // [rsp+38h] [rbp-10h]

  v2 = (char *)DeviceObject->DeviceExtension + 32;
  v4 = *((_QWORD *)DeviceObject->DeviceExtension + 49);
  v5 = *(_QWORD *)(v4 + 184);
  *(_BYTE *)(v5 - 72) = 15;
  *(_DWORD *)(v5 - 48) = 720939;
  *(_DWORD *)(v5 - 56) = 16;
  *(_QWORD *)(v5 - 40) = v2 + 43;
  v6 = *(_QWORD *)(v4 + 184);
  *(_QWORD *)(v6 - 16) = HidpIdleNotificationRequestComplete;
  *(_QWORD *)(v6 - 8) = v2;
  *(_BYTE *)(v6 - 69) = -32;
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 70), "Idle Worker Tag", &File, 1u, 0x20u);
  if ( v7 < 0 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qd(v2[74], v8, 9, 12, (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids, *v2, v7);
  }
  v9 = HidpCallDriver(*v2, v4);
  WPP_RECORDER_SF_qqd(v2[74], 4u, 9u, 0xDu, (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids, *v2, v4, v9);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 70), "Idle Worker Tag", 0x20u);
  IoFreeWorkItem(Context);
}
