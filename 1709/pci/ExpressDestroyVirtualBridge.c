/*
 * XREFs of ExpressDestroyVirtualBridge @ 0x1C0016DF8
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciAddDevice @ 0x1C003DA10 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciDestroyHotPlugController @ 0x1C0017F34 (PciDestroyHotPlugController.c)
 *     ExpressBridgeUnregisterAspmPolicyCallback @ 0x1C004D414 (ExpressBridgeUnregisterAspmPolicyCallback.c)
 */

void __fastcall ExpressDestroyVirtualBridge(char *P)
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
  PVOID *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rbx
  char *v15; // rcx
  char *j; // rax
  void (__fastcall *v17)(_QWORD); // rax

  v2 = *(_DWORD *)P - 4;
  if ( v2 )
  {
    v3 = (unsigned int)(v2 - 1);
    if ( !(_DWORD)v3 )
    {
      v8 = (_QWORD *)*((_QWORD *)P + 158);
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
      *v8 = 0LL;
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
      KeLeaveCriticalRegion();
      *((_QWORD *)P + 158) = 0LL;
      ExFreePoolWithTag(v8, 0x42696350u);
      goto LABEL_32;
    }
    if ( (_DWORD)v3 != 1 )
      goto LABEL_32;
    if ( P[1296] )
    {
      v3 = (unsigned __int64)(P + 1304);
      if ( *((_QWORD *)P + 163) )
      {
        PciDestroyHotPlugController();
        ObfDereferenceObject(*(PVOID *)(**((_QWORD **)P + 1) + 216LL));
      }
    }
    ExpressBridgeUnregisterAspmPolicyCallback(v3, P + 1336);
    v4 = *((_QWORD *)P + 171);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    v5 = *(char **)(v4 + 8);
    if ( v5 == P )
    {
      *(_QWORD *)(v4 + 8) = *((_QWORD *)P + 9);
    }
    else
    {
      for ( i = (char *)*((_QWORD *)v5 + 9); i; i = (char *)*((_QWORD *)i + 9) )
      {
        if ( i == P )
        {
          *((_QWORD *)v5 + 9) = *((_QWORD *)P + 9);
          break;
        }
        v5 = i;
      }
    }
    v7 = (struct _KEVENT *)&WPP_MAIN_CB.DeviceQueue.32;
  }
  else
  {
    if ( P[1296] && *((_QWORD *)P + 163) )
      PciDestroyHotPlugController();
    v9 = *(_QWORD *)(**((_QWORD **)P + 1) + 88LL);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1256));
    v11 = (char **)*((_QWORD *)P + 174);
    if ( v11[1] != P + 1392 || (v12 = (PVOID *)*((_QWORD *)P + 175), *v12 != P + 1392) )
      __fastfail(3u);
    *v12 = v11;
    v11[1] = (char *)v12;
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1256), v10);
    ObfDereferenceObject(*(PVOID *)(**((_QWORD **)P + 1) + 216LL));
    ExpressBridgeUnregisterAspmPolicyCallback(v13, P + 1336);
    v14 = *((_QWORD *)P + 2);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v14 + 32), Executive, 0, 0, 0LL);
    v15 = *(char **)(v14 + 24);
    if ( v15 == P )
    {
      *(_QWORD *)(v14 + 24) = *((_QWORD *)P + 9);
    }
    else
    {
      for ( j = (char *)*((_QWORD *)v15 + 9); j; j = (char *)*((_QWORD *)j + 9) )
      {
        if ( j == P )
        {
          *((_QWORD *)v15 + 9) = *((_QWORD *)P + 9);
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
  IoUninitializeWorkItem(*((PIO_WORKITEM *)P + 153));
  ExFreePoolWithTag(*((PVOID *)P + 153), 0x42696350u);
  v17 = (void (__fastcall *)(_QWORD))*((_QWORD *)P + 4);
  if ( v17 )
    v17(*(_QWORD *)(*((_QWORD *)P + 1) + 696LL));
  ExFreePoolWithTag(P, 0x42696350u);
}
