/*
 * XREFs of IpIpsProviderAttachToInterface @ 0x1C017B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ConvertInterfaceIndexToLuid @ 0x1C001391C (ConvertInterfaceIndexToLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C00143BC (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00143E0 (IppDisableIpsServiceChain.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C009F690 (IppFindInterfaceByLuid.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C017CD1C (IppInsertIpsClientToServiceChain.c)
 *     IppIpsNotifyNlClients @ 0x1C017CF44 (IppIpsNotifyNlClients.c)
 */

__int64 __fastcall IpIpsProviderAttachToInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rdi
  NTSTATUS inserted; // esi
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  NET_LUID v15; // [rsp+68h] [rbp+10h] BYREF

  v15.Value = a2.Value;
  v5 = *(_QWORD *)(a1 + 16);
  inserted = -1073741275;
  if ( a2.Value || (inserted = ConvertInterfaceIndexToLuid(a3, &v15), inserted >= 0) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 17544), &LockHandle);
    while ( *(_DWORD *)(v5 + 17552) )
      ;
    InterfaceByLuid = IppFindInterfaceByLuid(v5, &v15);
    v10 = InterfaceByLuid;
    if ( InterfaceByLuid )
    {
      v11 = *((_QWORD *)InterfaceByLuid + 11);
      if ( v11 )
      {
        IppDisableIpsServiceChain(*((_QWORD *)InterfaceByLuid + 11));
        inserted = IppInsertIpsClientToServiceChain(v11, a1, a4, a5);
        if ( inserted >= 0 )
        {
          LOBYTE(v12) = 1;
          IppIpsNotifyNlClients(v10, v12);
        }
        IppEnableIpsServiceChain(v11);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v10 )
      IppDereferenceInterface((PVOID)v10);
  }
  return (unsigned int)inserted;
}
