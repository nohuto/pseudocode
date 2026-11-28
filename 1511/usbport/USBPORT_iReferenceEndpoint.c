/*
 * XREFs of USBPORT_iReferenceEndpoint @ 0x1C000CA68
 * Callers:
 *     USBPORT_Core_FlushController @ 0x1C000BD48 (USBPORT_Core_FlushController.c)
 *     USBPORT_iEndpointInsertStateList @ 0x1C000C98C (USBPORT_iEndpointInsertStateList.c)
 * Callees:
 *     USBPORT_iReferenceEndpointObject @ 0x1C000CC50 (USBPORT_iReferenceEndpointObject.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_iReferenceEndpoint(__int64 a1, __int64 a2, _QWORD *a3, int a4, int a5)
{
  _DWORD *v7; // r8
  int v9; // ebp
  PVOID PoolWithTag; // rax
  void *v11; // rbx
  int v12; // ebp

  v7 = *(_DWORD **)(a1 + 64);
  v9 = a1;
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  if ( !a3 )
    return 3221225485LL;
  *a3 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x38uLL, 0x70627375u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, 0x38uLL);
  else
    v11 = (void *)(a2 + 640);
  v12 = USBPORT_iReferenceEndpointObject(v9, a2, (_DWORD)v11, a4, a5);
  if ( v12 < 0 )
  {
    if ( v11 != (void *)(a2 + 640) )
      ExFreePoolWithTag(v11, 0x70627375u);
  }
  else
  {
    *a3 = v11;
  }
  return (unsigned int)v12;
}
