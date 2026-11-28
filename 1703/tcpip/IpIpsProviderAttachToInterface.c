/*
 * XREFs of IpIpsProviderAttachToInterface @ 0x1C01705C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C007797C (IppFindInterfaceByLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C0090734 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C0090758 (IppDisableIpsServiceChain.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C00A0788 (ConvertInterfaceIndexToLuid.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0171EB0 (IppInsertIpsClientToServiceChain.c)
 */

__int64 __fastcall IpIpsProviderAttachToInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rsi
  NTSTATUS inserted; // edi
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  NET_LUID v14; // [rsp+68h] [rbp+10h] BYREF

  v14.Value = a2.Value;
  v5 = *(_QWORD *)(a1 + 16);
  inserted = -1073741275;
  if ( a2.Value || (inserted = ConvertInterfaceIndexToLuid(a3, &v14), inserted >= 0) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 17544), &LockHandle);
    while ( *(_DWORD *)(v5 + 17552) )
      ;
    InterfaceByLuid = IppFindInterfaceByLuid(v5, &v14);
    v10 = InterfaceByLuid;
    if ( InterfaceByLuid )
    {
      v11 = *((_QWORD *)InterfaceByLuid + 11);
      if ( v11 )
      {
        IppDisableIpsServiceChain(*((_QWORD *)InterfaceByLuid + 11));
        inserted = IppInsertIpsClientToServiceChain(v11, a1, a4, a5);
        IppEnableIpsServiceChain(v11);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v10 )
      IppDereferenceInterface((PVOID)v10);
  }
  return (unsigned int)inserted;
}
