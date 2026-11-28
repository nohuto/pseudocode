/*
 * XREFs of IpIpsProviderDetachFromInterface @ 0x1C016B720
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppFindInterfaceByLuid @ 0x1C0020BD8 (IppFindInterfaceByLuid.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C009C658 (ConvertInterfaceIndexToLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C009F0DC (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C009F0FC (IppDisableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C016D520 (IppRemoveIpsClientFromServiceChain.c)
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
        RtlAcquireWriteLock(v3 + 17528, &LockHandle);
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
