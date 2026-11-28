/*
 * XREFs of PmAddDevice @ 0x1C0018D20
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0006100 (memset.c)
 */

__int64 __fastcall PmAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  _DWORD *v2; // rbx
  __int64 v4; // r15
  NTSTATUS v5; // edi
  PDEVICE_OBJECT v6; // rax
  _QWORD *v7; // rsi
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v9; // rax
  PIRP Irp; // rax
  __int64 v11; // rax
  _QWORD *v12; // rcx
  _IRP *v14; // rcx
  struct _IO_WORKITEM *v15; // rcx
  struct _IO_WORKITEM *v16; // rcx
  _DEVICE_OBJECT *v17; // rcx
  PDEVICE_OBJECT SourceDevice; // [rsp+70h] [rbp+30h] BYREF

  v2 = 0LL;
  SourceDevice = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  v5 = IoCreateDevice(a1, 0x368u, 0LL, 0x2Du, 0x100u, 0, &SourceDevice);
  if ( v5 < 0 )
  {
    SourceDevice = 0LL;
    goto LABEL_8;
  }
  v2 = (_DWORD *)*((_QWORD *)SourceDevice + 8);
  memset(v2, 0, 0x368uLL);
  v6 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *((_QWORD *)v2 + 3) = v6;
  if ( v6 )
  {
    *v2 = 2;
    *((_QWORD *)v2 + 1) = &PmFilterDispatch;
    *((_QWORD *)v2 + 2) = SourceDevice;
    *((_QWORD *)v2 + 4) = a2;
    KeInitializeMutex((PRKMUTEX)(v2 + 12), 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v2 + 13);
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 28), 0x4C526D50u, 0xAu, 0, 0x20u);
    v7 = v2 + 36;
    *((_QWORD *)v2 + 19) = v2 + 36;
    *((_QWORD *)v2 + 18) = v2 + 36;
    *((_QWORD *)v2 + 45) = v2 + 88;
    *((_QWORD *)v2 + 44) = v2 + 88;
    *((_QWORD *)v2 + 47) = v2 + 92;
    *((_QWORD *)v2 + 46) = v2 + 92;
    *((_QWORD *)v2 + 50) = v2 + 98;
    *((_QWORD *)v2 + 49) = v2 + 98;
    *((_QWORD *)v2 + 52) = v2 + 102;
    *((_QWORD *)v2 + 51) = v2 + 102;
    *((_QWORD *)v2 + 54) = v2 + 106;
    *((_QWORD *)v2 + 53) = v2 + 106;
    KeInitializeEvent((PRKEVENT)(v2 + 140), NotificationEvent, 0);
    *((_QWORD *)v2 + 80) = v2 + 158;
    *((_QWORD *)v2 + 79) = v2 + 158;
    *((_QWORD *)v2 + 76) = v2 + 150;
    *((_QWORD *)v2 + 75) = v2 + 150;
    *((_QWORD *)v2 + 59) = &PmGuidList;
    *((_QWORD *)v2 + 60) = &PmQueryWmiRegInfo;
    *((_QWORD *)v2 + 61) = PmQueryWmiDataBlock;
    *((_QWORD *)v2 + 65) = PmWmiFunctionControl;
    v2[116] = 1;
    WorkItem = IoAllocateWorkItem(SourceDevice);
    *((_QWORD *)v2 + 78) = WorkItem;
    if ( WorkItem )
    {
      v9 = IoAllocateWorkItem(SourceDevice);
      *((_QWORD *)v2 + 73) = v9;
      if ( v9 )
      {
        Irp = IoAllocateIrp(5, 0);
        *((_QWORD *)v2 + 74) = Irp;
        if ( Irp )
        {
          v2[60] |= 8u;
          *((_QWORD *)v2 + 33) |= 1uLL;
          v2[61] = 0;
          v2[42] = -1;
          v2[43] = -1;
          v2[44] = -1;
          v2[45] = -1;
          v2[46] = -1;
          v2[47] = -1;
          v11 = *((_QWORD *)v2 + 3);
          *((_BYTE *)v2 + 252) = 1;
          v2[74] = 32;
          *((_DWORD *)SourceDevice + 18) = *(_DWORD *)(v11 + 72);
          *((_DWORD *)SourceDevice + 12) |= 0x10u;
          *((_DWORD *)SourceDevice + 12) |= (*(_DWORD *)(*((_QWORD *)v2 + 3) + 48LL) & 0x4000) != 0 ? 0x4000 : 0x2000;
          KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
          v12 = *(_QWORD **)(v4 + 104);
          if ( *v12 != v4 + 96 )
            __fastfail(3u);
          *((_QWORD *)v2 + 19) = v12;
          *v7 = v4 + 96;
          *v12 = v7;
          *(_QWORD *)(v4 + 104) = v7;
          KeReleaseMutex((PRKMUTEX)(v4 + 24), 0);
          *((_DWORD *)SourceDevice + 12) &= ~0x80u;
LABEL_8:
          if ( v5 >= 0 )
            return (unsigned int)v5;
          goto LABEL_12;
        }
      }
    }
    v5 = -1073741670;
  }
  else
  {
    v5 = -1073741810;
  }
LABEL_12:
  if ( SourceDevice )
  {
    v14 = (_IRP *)*((_QWORD *)v2 + 74);
    if ( v14 )
      IoFreeIrp(v14);
    v15 = (struct _IO_WORKITEM *)*((_QWORD *)v2 + 73);
    if ( v15 )
      IoFreeWorkItem(v15);
    v16 = (struct _IO_WORKITEM *)*((_QWORD *)v2 + 78);
    if ( v16 )
      IoFreeWorkItem(v16);
    v17 = (_DEVICE_OBJECT *)*((_QWORD *)v2 + 3);
    if ( v17 )
      IoDetachDevice(v17);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)v5;
}
