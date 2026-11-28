/*
 * XREFs of IppStartLoopback @ 0x1C00AEA70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 */

__int64 __fastcall IppStartLoopback(__int64 a1)
{
  unsigned int v1; // edi
  PIO_WORKITEM WorkItem; // rax
  __int64 CalloutStack; // rax
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rdx
  struct _IO_WORKITEM *v8; // rcx

  v1 = 0;
  *(_QWORD *)(a1 + 18168) = 0LL;
  *(_QWORD *)(a1 + 18184) = 0LL;
  *(_BYTE *)(a1 + 18176) = 0;
  *(_QWORD *)(a1 + 18144) = 0LL;
  *(_QWORD *)(a1 + 18152) = a1 + 18144;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 18160));
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  *(_QWORD *)(a1 + 18168) = WorkItem;
  if ( !WorkItem )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_14;
    }
    v7 = 31LL;
    goto LABEL_13;
  }
  CalloutStack = KeAllocateCalloutStack(0LL);
  *(_QWORD *)(a1 + 18184) = CalloutStack;
  if ( CalloutStack )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x4000u);
    return v1;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v7 = 32LL;
LABEL_13:
    WPP_SF_s(*((_QWORD *)v6 + 3), v7, &WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids, *(_QWORD *)(a1 + 8));
  }
LABEL_14:
  if ( *(_QWORD *)(a1 + 18184) )
    KeFreeCalloutStack();
  v8 = *(struct _IO_WORKITEM **)(a1 + 18168);
  v1 = -1073741670;
  if ( v8 )
    IoFreeWorkItem(v8);
  return v1;
}
