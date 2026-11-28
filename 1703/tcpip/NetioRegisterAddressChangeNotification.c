/*
 * XREFs of NetioRegisterAddressChangeNotification @ 0x1C00A0138
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C02325E4 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     InternalRegisterChangeNotification @ 0x1C00A0818 (InternalRegisterChangeNotification.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 NetioRegisterAddressChangeNotification()
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v1; // rbx
  __int64 v2; // r9
  __int64 v3; // rax
  __int64 result; // rax
  unsigned int v5; // edi

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x110uLL, 0x70614C4Eu);
  v1 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, 0x110uLL);
  v1[2] = 10;
  *((_QWORD *)v1 + 6) = v1 + 16;
  *((_QWORD *)v1 + 7) = v1 + 42;
  *((_QWORD *)v1 + 20) = 0LL;
  v1[17] = 0;
  *((_QWORD *)v1 + 19) = WfpIpAddressChangeCallback;
  LOBYTE(v2) = 1;
  *((_WORD *)v1 + 32) = 2;
  v3 = *((_QWORD *)v1 + 7);
  *(_QWORD *)(v3 + 96) = 0LL;
  *(_DWORD *)(v3 + 4) = 0;
  *(_QWORD *)(v3 + 88) = WfpIpAddressChangeCallback;
  *(_WORD *)v3 = 23;
  result = InternalRegisterChangeNotification(0LL, v1, NetioAddressChangeCallBack, v2);
  v5 = result;
  if ( (int)result < 0 )
  {
    ExFreePoolWithTag(v1, 0x70614C4Eu);
    gWfpIpAddressChangeNotification = 0LL;
    return v5;
  }
  else
  {
    gWfpIpAddressChangeNotification = v1;
  }
  return result;
}
