/*
 * XREFs of NetioRegisterAddressChangeNotification @ 0x1C008F540
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C020C000 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     InternalRegisterChangeNotification @ 0x1C008EE6C (InternalRegisterChangeNotification.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 NetioRegisterAddressChangeNotification()
{
  PVOID PoolWithTag; // rax
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 result; // rax
  unsigned int v4; // edi

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x110uLL, 0x70614C4Eu);
  v1 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, 0x110uLL);
  *(_DWORD *)(v1 + 8) = 10;
  *(_QWORD *)(v1 + 48) = v1 + 64;
  *(_QWORD *)(v1 + 56) = v1 + 168;
  *(_QWORD *)(v1 + 160) = 0LL;
  *(_DWORD *)(v1 + 68) = 0;
  *(_QWORD *)(v1 + 152) = WfpIpAddressChangeCallback;
  *(_WORD *)(v1 + 64) = 2;
  v2 = *(_QWORD *)(v1 + 56);
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_DWORD *)(v2 + 4) = 0;
  *(_QWORD *)(v2 + 88) = WfpIpAddressChangeCallback;
  *(_WORD *)v2 = 23;
  result = InternalRegisterChangeNotification(0, v1, (__int64)NetioAddressChangeCallBack);
  v4 = result;
  if ( (int)result < 0 )
  {
    ExFreePoolWithTag((PVOID)v1, 0x70614C4Eu);
    gWfpIpAddressChangeNotification = 0LL;
    return v4;
  }
  else
  {
    gWfpIpAddressChangeNotification = (HANDLE)v1;
  }
  return result;
}
