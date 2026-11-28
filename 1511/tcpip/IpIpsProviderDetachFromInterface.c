/*
 * XREFs of IpIpsProviderDetachFromInterface @ 0x1C015F110
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C008D314 (ConvertInterfaceIndexToLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C00A19A0 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00A19C0 (IppDisableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0160D5C (IppRemoveIpsClientFromServiceChain.c)
 */

__int64 __fastcall IpIpsProviderDetachFromInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3)
{
  __int64 v3; // rbp
  NTSTATUS v4; // ebx
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  NET_LUID v11; // [rsp+68h] [rbp+10h] BYREF

  v11.Value = a2.Value;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  if ( a2.Value || (v4 = ConvertInterfaceIndexToLuid(a3, &v11), v4 >= 0) )
  {
    InterfaceByLuid = IppFindInterfaceByLuid(v3, &v11);
    v7 = InterfaceByLuid;
    if ( InterfaceByLuid )
    {
      v8 = *((_QWORD *)InterfaceByLuid + 11);
      if ( v8 )
      {
        RtlAcquireWriteLock(v3 + 17592, &LockHandle);
        IppDisableIpsServiceChain(v8);
        IppRemoveIpsClientFromServiceChain(v8, a1);
        IppEnableIpsServiceChain(v8);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        v4 = -1073741275;
      }
      IppDereferenceInterface((PVOID)v7);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)v4;
}
