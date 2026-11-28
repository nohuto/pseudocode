/*
 * XREFs of IppStartLoopback @ 0x1C009A960
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C015B8E0 (WPP_SF_s_ea_1C015B8E0.c)
 */

__int64 __fastcall IppStartLoopback(__int64 a1)
{
  unsigned int v1; // edi
  _DEVICE_OBJECT *v3; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 CalloutStack; // rax
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rdx
  struct _IO_WORKITEM *v9; // rcx

  v1 = 0;
  *(_QWORD *)(a1 + 18184) = 0LL;
  *(_QWORD *)(a1 + 18200) = 0LL;
  *(_BYTE *)(a1 + 18192) = 0;
  *(_QWORD *)(a1 + 18152) = 0LL;
  *(_QWORD *)(a1 + 18160) = a1 + 18152;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 18168));
  v3 = IppDeviceObject;
  *(_DWORD *)(a1 + 18176) = 0;
  WorkItem = IoAllocateWorkItem(v3);
  *(_QWORD *)(a1 + 18184) = WorkItem;
  if ( !WorkItem )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_14;
    }
    v8 = 30LL;
    goto LABEL_13;
  }
  CalloutStack = KeAllocateCalloutStack(0LL);
  *(_QWORD *)(a1 + 18200) = CalloutStack;
  if ( CalloutStack )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x4000u);
    return v1;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v8 = 31LL;
LABEL_13:
    WPP_SF_s(*((_QWORD *)v7 + 3), v8, &WPP_7036126468c03afe084778ea5ff420f7_Traceguids, *(_QWORD *)(a1 + 8));
  }
LABEL_14:
  v1 = -1073741670;
  if ( *(_QWORD *)(a1 + 18200) )
    KeFreeCalloutStack();
  v9 = *(struct _IO_WORKITEM **)(a1 + 18184);
  if ( v9 )
    IoFreeWorkItem(v9);
  return v1;
}
