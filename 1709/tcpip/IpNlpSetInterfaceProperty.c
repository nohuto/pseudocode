/*
 * XREFs of IpNlpSetInterfaceProperty @ 0x1C000F680
 * Callers:
 *     <none>
 * Callees:
 *     IppFindWolContext @ 0x1C0004F74 (IppFindWolContext.c)
 *     IppFindInterfaceByRequest @ 0x1C000BF8C (IppFindInterfaceByRequest.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppFindAddressInAddressSet @ 0x1C01749DC (IppFindAddressInAddressSet.c)
 */

__int64 __fastcall IpNlpSetInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 InterfaceByRequest; // rax
  _QWORD *v5; // rbp
  unsigned int v6; // ebx
  __int64 v8; // rbx
  __int64 AddressInAddressSet; // rax
  __int64 v10; // rdi
  __int64 *WolContext; // rax
  int v12; // eax
  _QWORD v13[8]; // [rsp+20h] [rbp-58h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+18h]

  memset(v13, 0, 0x38uLL);
  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = (_QWORD *)InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  if ( *(_DWORD *)a2 == 16 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v8 + 64) = 0;
    AddressInAddressSet = IppFindAddressInAddressSet(InterfaceByRequest, v8 + 4, 1LL);
    v10 = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      RtlAcquireReadLock((PKSPIN_LOCK)(*(_QWORD *)(AddressInAddressSet + 8) + 384LL));
      WolContext = IppFindWolContext(v10);
      if ( WolContext )
      {
        v12 = *((_DWORD *)WolContext + 4);
        if ( v12 )
          *(_DWORD *)(v8 + 64) = v12;
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 8) + 392LL));
      KeLowerIrql(NewIrql);
    }
  }
  v13[2] = v5[13];
  LODWORD(v13[3]) = *(_DWORD *)(a1 + 36);
  HIDWORD(v13[3]) = *(_DWORD *)a2;
  LODWORD(v13[4]) = *(_DWORD *)(a2 + 4);
  v13[5] = *(_QWORD *)(a2 + 8);
  LODWORD(v13[6]) = *(_DWORD *)(a2 + 16);
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v5[14] + 24LL) + 16LL))(v13);
  IppDereferenceInterface(v5);
  return v6;
}
