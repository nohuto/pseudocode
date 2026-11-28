/*
 * XREFs of IppInjectIpsPackets @ 0x1C017CB50
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C017BB00 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C017C020 (IpIpsProviderReturnPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C016FBE4 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C017004C (IppFindAnySubInterfaceOnInterface.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C017C734 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppInitializeIpsReceiveContext @ 0x1C017CAE4 (IppInitializeIpsReceiveContext.c)
 */

void __fastcall IppInjectIpsPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  ULONG v6; // ebp
  _QWORD *v7; // rax
  void *AnySubInterfaceOnInterface; // rsi
  signed __int32 v12; // r15d
  __int64 v13; // rdi
  char v14; // dl
  __int64 v15; // r12
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  struct _NET_BUFFER_LIST *v18; // [rsp+20h] [rbp-388h] BYREF
  _BYTE v19[16]; // [rsp+30h] [rbp-378h] BYREF
  __int64 v20; // [rsp+40h] [rbp-368h]
  __int64 v21; // [rsp+48h] [rbp-360h]
  char v22; // [rsp+58h] [rbp-350h]

  v18 = 0LL;
  v6 = 0;
  v7 = *(_QWORD **)(a3 + 8);
  AnySubInterfaceOnInterface = 0LL;
  while ( v7 )
  {
    v7 = (_QWORD *)*v7;
    ++v6;
  }
  v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), -v6);
  IppInitializeIpsReceiveContext((__int64)v19, *(_QWORD *)(a2 + 8), *(_QWORD *)(a3 + 8));
  v22 |= 1u;
  v13 = v21;
  v20 = a1;
  if ( a6 )
  {
    *(_QWORD *)(v21 + 24) = a1;
    *(_QWORD *)(v13 + 32) = a6;
  }
  else
  {
    *(_QWORD *)(v21 + 24) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(v13 + 32) = *(_QWORD *)(a2 + 24);
  }
  v14 = a5 & 6 | a5 & 1 | *(_BYTE *)(a2 + 36) & 0xFB;
  *(_BYTE *)(v13 + 40) = v14;
  if ( a4 )
    *(_BYTE *)(v13 + 40) = v14 & 0xF7;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 88LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v15) )
  {
    IppIndicatePacketsToIpsServiceChain(*(_QWORD *)(a2 + 8), &v18, v19, 0);
    if ( v18 )
    {
      if ( (*(_BYTE *)(v13 + 40) & 4) == 0
        || !a6
        || (AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(*(_QWORD *)(*(_QWORD *)(v13 + 32)
                                                                                             + 8LL)),
            (v16 = (__int64)AnySubInterfaceOnInterface) == 0) )
      {
        v16 = *(_QWORD *)(a2 + 8);
      }
      IppFlcReceivePacketsCore(v16, v18, 0, 1);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v6);
  if ( v12 == v6 )
  {
    IppDereferenceSubInterface(*(PVOID *)(a2 + 8));
    v17 = *(_DWORD **)(a2 + 24);
    if ( v17 )
    {
      if ( *v17 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v17);
      }
      else if ( *v17 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v17);
      }
    }
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
}
