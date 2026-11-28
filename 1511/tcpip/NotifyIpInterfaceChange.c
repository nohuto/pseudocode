/*
 * XREFs of NotifyIpInterfaceChange @ 0x1C008F484
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C020C000 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     InternalRegisterChangeNotification @ 0x1C008EE6C (InternalRegisterChangeNotification.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

NTSTATUS __stdcall NotifyIpInterfaceChange(
        ADDRESS_FAMILY Family,
        PIPINTERFACE_CHANGE_CALLBACK Callback,
        PVOID CallerContext,
        BOOLEAN InitialNotification,
        HANDLE *NotificationHandle)
{
  PVOID PoolWithTag; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  NTSTATUS result; // eax
  NTSTATUS v9; // edi

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1C0uLL, 0x70614C4Eu);
  v6 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return -1073741801;
  memset(PoolWithTag, 0, 0x1C0uLL);
  *(_DWORD *)(v6 + 8) = 7;
  *(_QWORD *)(v6 + 48) = v6 + 64;
  *(_QWORD *)(v6 + 56) = v6 + 256;
  *(_QWORD *)(v6 + 248) = 0LL;
  *(_QWORD *)(v6 + 240) = WfpIpv4InterfaceChangeCallback;
  *(_WORD *)(v6 + 64) = 2;
  v7 = *(_QWORD *)(v6 + 56);
  *(_QWORD *)(v7 + 184) = 0LL;
  *(_WORD *)v7 = 23;
  *(_QWORD *)(v7 + 176) = WfpIpv4InterfaceChangeCallback;
  result = InternalRegisterChangeNotification(2u, v6, (__int64)NetioInterfaceChangeCallBack);
  v9 = result;
  if ( result < 0 )
  {
    ExFreePoolWithTag((PVOID)v6, 0x70614C4Eu);
    gWfpIpv4InterfaceChangeNotification = 0LL;
    return v9;
  }
  else
  {
    gWfpIpv4InterfaceChangeNotification = (HANDLE)v6;
  }
  return result;
}
