/*
 * XREFs of IpIpsProviderAttachToInterface @ 0x1C016B3F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppFindInterfaceByLuid @ 0x1C0020BD8 (IppFindInterfaceByLuid.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C009C658 (ConvertInterfaceIndexToLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C009F0DC (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C009F0FC (IppDisableIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C016CC20 (IppInsertIpsClientToServiceChain.c)
 */

__int64 __fastcall IpIpsProviderAttachToInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rbp
  NTSTATUS inserted; // ebx
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  NET_LUID v14; // [rsp+68h] [rbp+10h] BYREF

  v14.Value = a2.Value;
  v5 = *(_QWORD *)(a1 + 16);
  inserted = -1073741275;
  if ( a2.Value || (inserted = ConvertInterfaceIndexToLuid(a3, &v14), inserted >= 0) )
  {
    InterfaceByLuid = IppFindInterfaceByLuid(v5, &v14);
    v10 = InterfaceByLuid;
    if ( InterfaceByLuid )
    {
      v11 = *((_QWORD *)InterfaceByLuid + 11);
      if ( v11 )
      {
        RtlAcquireWriteLock(v5 + 17528, &LockHandle);
        IppDisableIpsServiceChain(v11);
        inserted = IppInsertIpsClientToServiceChain(v11, a1, a4, a5);
        IppEnableIpsServiceChain(v11);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      IppDereferenceInterface((PVOID)v10);
    }
  }
  return (unsigned int)inserted;
}
