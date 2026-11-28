/*
 * XREFs of IppInjectIpsPackets @ 0x1C0171CBC
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0170C90 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C01711D0 (IpIpsProviderReturnPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0164AE8 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C0164F50 (IppFindAnySubInterfaceOnInterface.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01718A0 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppInitializeIpsReceiveContext @ 0x1C0171C50 (IppInitializeIpsReceiveContext.c)
 */

void __fastcall IppInjectIpsPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  ULONG v6; // ebp
  _QWORD *v7; // rax
  void *AnySubInterfaceOnInterface; // rsi
  signed __int32 v12; // r14d
  __int64 v13; // rdi
  char v14; // al
  char v15; // cl
  struct _NET_BUFFER_LIST *v16; // r12
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  struct _NET_BUFFER_LIST *v19; // [rsp+20h] [rbp-388h] BYREF
  __int64 v20; // [rsp+28h] [rbp-380h]
  _BYTE v21[16]; // [rsp+30h] [rbp-378h] BYREF
  __int64 v22; // [rsp+40h] [rbp-368h]
  __int64 v23; // [rsp+48h] [rbp-360h]
  char v24; // [rsp+58h] [rbp-350h]

  v19 = 0LL;
  v6 = 0;
  v7 = *(_QWORD **)(a3 + 8);
  AnySubInterfaceOnInterface = 0LL;
  while ( v7 )
  {
    v7 = (_QWORD *)*v7;
    ++v6;
  }
  v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), -v6);
  IppInitializeIpsReceiveContext((__int64)v21, *(_QWORD *)(a2 + 8), *(_QWORD *)(a3 + 8));
  v24 |= 1u;
  v13 = v23;
  v22 = a1;
  if ( a6 )
  {
    *(_QWORD *)(v23 + 24) = a1;
    *(_QWORD *)(v13 + 32) = a6;
  }
  else
  {
    *(_QWORD *)(v23 + 24) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(v13 + 32) = *(_QWORD *)(a2 + 24);
  }
  v14 = (*(_BYTE *)(a2 + 36) | a5 & 1) ^ ((*(_BYTE *)(a2 + 36) | a5 & 1) ^ (*(_BYTE *)(a2 + 36) | a5 & 1 | (2 * ((a5 & 2) != 0)))) & 2;
  v15 = v14 ^ (v14 ^ (4 * ((a5 & 4) != 0))) & 4;
  *(_BYTE *)(v13 + 40) = v15;
  if ( a4 )
    *(_BYTE *)(v13 + 40) = v15 & 0xF7;
  v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 88LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v20) )
  {
    IppIndicatePacketsToIpsServiceChain(*(_QWORD *)(a2 + 8), &v19, v21, 0);
    v16 = v19;
    if ( v19 )
    {
      if ( (*(_BYTE *)(v13 + 40) & 4) == 0
        || !a6
        || (AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(*(_QWORD *)(*(_QWORD *)(v13 + 32)
                                                                                             + 8LL)),
            (v17 = (__int64)AnySubInterfaceOnInterface) == 0) )
      {
        v17 = *(_QWORD *)(a2 + 8);
      }
      IppFlcReceivePacketsCore(v17, v16, 0, 1);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 + 16), 1u);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v6);
  if ( v12 == v6 )
  {
    IppDereferenceSubInterface(*(PVOID *)(a2 + 8));
    v18 = *(_DWORD **)(a2 + 24);
    if ( v18 )
    {
      if ( *v18 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v18);
      }
      else if ( *v18 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v18);
      }
    }
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
}
