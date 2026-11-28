/*
 * XREFs of ExpressDestroyVirtualBridge @ 0x1C00137F0
 * Callers:
 *     PciBus_Remove @ 0x1C000E690 (PciBus_Remove.c)
 *     PciAddDevice @ 0x1C0037770 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     PciDestroyHotPlugController @ 0x1C0014840 (PciDestroyHotPlugController.c)
 *     ExpressBridgeUnregisterAspmPolicyCallback @ 0x1C0046CD0 (ExpressBridgeUnregisterAspmPolicyCallback.c)
 */

void __fastcall ExpressDestroyVirtualBridge(char *a1)
{
  int v2; // ecx
  unsigned __int64 v3; // rcx
  __int64 v4; // rbx
  char *v5; // rcx
  char *i; // rax
  struct _KEVENT *v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rbx
  KIRQL v10; // al
  char **v11; // r9
  void **v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rbx
  char *v15; // rcx
  char *j; // rax
  void (__fastcall *v17)(_QWORD); // rax

  v2 = *(_DWORD *)a1 - 4;
  if ( v2 )
  {
    v3 = (unsigned int)(v2 - 1);
    if ( !(_DWORD)v3 )
    {
      v8 = (_QWORD *)*((_QWORD *)a1 + 157);
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
      *v8 = 0LL;
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
      KeLeaveCriticalRegion();
      *((_QWORD *)a1 + 157) = 0LL;
      ExFreePoolWithTag(v8, 0x42696350u);
      goto LABEL_32;
    }
    if ( (_DWORD)v3 != 1 )
      goto LABEL_32;
    if ( a1[1288] )
    {
      v3 = (unsigned __int64)(a1 + 1296);
      if ( *((_QWORD *)a1 + 162) )
      {
        PciDestroyHotPlugController();
        ObfDereferenceObject(*(PVOID *)(**((_QWORD **)a1 + 1) + 216LL));
      }
    }
    ExpressBridgeUnregisterAspmPolicyCallback(v3, a1 + 1328);
    v4 = *((_QWORD *)a1 + 170);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    v5 = *(char **)(v4 + 8);
    if ( v5 == a1 )
    {
      *(_QWORD *)(v4 + 8) = *((_QWORD *)a1 + 8);
    }
    else
    {
      for ( i = (char *)*((_QWORD *)v5 + 8); i; i = (char *)*((_QWORD *)i + 8) )
      {
        if ( i == a1 )
        {
          *((_QWORD *)v5 + 8) = *((_QWORD *)a1 + 8);
          break;
        }
        v5 = i;
      }
    }
    v7 = (struct _KEVENT *)&WPP_MAIN_CB.DeviceQueue.32;
  }
  else
  {
    if ( a1[1288] && *((_QWORD *)a1 + 162) )
      PciDestroyHotPlugController();
    v9 = *(_QWORD *)(**((_QWORD **)a1 + 1) + 88LL);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1224));
    v11 = (char **)*((_QWORD *)a1 + 173);
    v12 = (void **)*((_QWORD *)a1 + 174);
    if ( v11[1] != a1 + 1384 || *v12 != a1 + 1384 )
      __fastfail(3u);
    *v12 = v11;
    v11[1] = (char *)v12;
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1224), v10);
    ObfDereferenceObject(*(PVOID *)(**((_QWORD **)a1 + 1) + 216LL));
    ExpressBridgeUnregisterAspmPolicyCallback(v13, a1 + 1328);
    v14 = *((_QWORD *)a1 + 2);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v14 + 32), Executive, 0, 0, 0LL);
    v15 = *(char **)(v14 + 24);
    if ( v15 == a1 )
    {
      *(_QWORD *)(v14 + 24) = *((_QWORD *)a1 + 8);
    }
    else
    {
      for ( j = (char *)*((_QWORD *)v15 + 8); j; j = (char *)*((_QWORD *)j + 8) )
      {
        if ( j == a1 )
        {
          *((_QWORD *)v15 + 8) = *((_QWORD *)a1 + 8);
          break;
        }
        v15 = j;
      }
    }
    v7 = (struct _KEVENT *)(v14 + 32);
  }
  KeSetEvent(v7, 0, 0);
  KeLeaveCriticalRegion();
LABEL_32:
  IoUninitializeWorkItem(*((PIO_WORKITEM *)a1 + 152));
  ExFreePoolWithTag(*((PVOID *)a1 + 152), 0x42696350u);
  v17 = (void (__fastcall *)(_QWORD))*((_QWORD *)a1 + 4);
  if ( v17 )
    v17(*(_QWORD *)(*((_QWORD *)a1 + 1) + 696LL));
  ExFreePoolWithTag(a1, 0x42696350u);
}
