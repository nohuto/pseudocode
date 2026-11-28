/*
 * XREFs of HidpFdoSendIdleIrpWorker @ 0x1C0018610
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0004434 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     HidpCallDriver @ 0x1C0006890 (HidpCallDriver.c)
 */

void __fastcall HidpFdoSendIdleIrpWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *Context)
{
  char *v2; // rbx
  ULONG_PTR v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  NTSTATUS v7; // eax
  int v8; // edx
  char v9; // al
  int v10; // edx

  v2 = (char *)DeviceObject->DeviceExtension + 32;
  v4 = *((_QWORD *)DeviceObject->DeviceExtension + 49);
  v5 = *(_QWORD *)(v4 + 184);
  *(_BYTE *)(v5 - 72) = 15;
  *(_DWORD *)(v5 - 48) = 720939;
  *(_DWORD *)(v5 - 56) = 16;
  *(_QWORD *)(v5 - 40) = v2 + 344;
  v6 = *(_QWORD *)(v4 + 184);
  *(_QWORD *)(v6 - 16) = HidpIdleNotificationRequestComplete;
  *(_QWORD *)(v6 - 8) = v2;
  *(_BYTE *)(v6 - 69) = -32;
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 568), "Idle Worker Tag", File, 1u, 0x20u);
  if ( v7 < 0 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)v2 + 75),
      v8,
      9,
      12,
      (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
      *(_QWORD *)v2,
      v7);
  }
  v9 = HidpCallDriver(*(_QWORD *)v2, v4);
  LOBYTE(v10) = 4;
  WPP_RECORDER_SF_qqd(
    *((_QWORD *)v2 + 75),
    v10,
    9,
    13,
    (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
    *(_QWORD *)v2,
    v4,
    v9);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 568), "Idle Worker Tag", 0x20u);
  IoFreeWorkItem(Context);
}
