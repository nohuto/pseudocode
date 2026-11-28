/*
 * XREFs of MPx_InitializeHsbController @ 0x1C0005394
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0005D40 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     USB2LIB_InitController @ 0x1C0005464 (USB2LIB_InitController.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C0016EA4 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     MPf_UsbxInitHsbController @ 0x1C0031908 (MPf_UsbxInitHsbController.c)
 */

__int64 __fastcall MPx_InitializeHsbController(__int64 a1)
{
  int v1; // eax
  _QWORD *v2; // rdi
  unsigned int v3; // ebx
  __int64 v5; // rcx
  int v6; // ebp
  unsigned int v7; // eax
  POOL_TYPE v8; // ecx
  unsigned int v9; // r15d
  PVOID PoolWithTag; // rax
  PVOID v11; // r14
  unsigned int inited; // eax

  v1 = *(_DWORD *)(a1 + 1320);
  v2 = (_QWORD *)(a1 + 5264);
  v3 = 0;
  *(_QWORD *)(a1 + 5264) = 0LL;
  if ( (v1 & 0x10) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 1096);
    v6 = *(_DWORD *)(v5 + 60) & 0x410;
    if ( (v1 & 0x400) != 0 )
      v7 = *(_DWORD *)(v5 + 684);
    else
      v7 = USB2LIB_HcContextSize;
    if ( v7 )
    {
      v8 = ExDefaultNonPagedPoolType;
      if ( v2 )
      {
        *v2 = 0LL;
        v9 = v7;
        PoolWithTag = ExAllocatePoolWithTag(v8, v7, 0x70627375u);
        v11 = PoolWithTag;
        if ( !PoolWithTag )
          return (unsigned int)-1073741670;
        memset(PoolWithTag, 0, v9);
        *v2 = v11;
        if ( v6 == 16 )
        {
          USB2LIB_InitController(v11);
          return v3;
        }
        if ( v6 == 1040 )
        {
          inited = MPf_UsbxInitHsbController(a1);
          return (unsigned int)USBPORT_MiniportStatus_TO_NtStatus(inited);
        }
      }
    }
    return (unsigned int)-1073741811;
  }
  return 0LL;
}
