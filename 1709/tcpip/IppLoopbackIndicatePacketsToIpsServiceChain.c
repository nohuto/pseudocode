/*
 * XREFs of IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C017089C
 * Callers:
 *     IppLoopbackIndicatePackets @ 0x1C0096D08 (IppLoopbackIndicatePackets.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppPopGenericList @ 0x1C0063AD4 (IppPopGenericList.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C016FBE4 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C017004C (IppFindAnySubInterfaceOnInterface.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C017C734 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppLoopbackIndicatePacketsToIpsServiceChain(__int64 a1, __int64 a2)
{
  char v2; // bp
  __int64 v3; // r14
  void *AnySubInterfaceOnInterface; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-20h]

  v2 = 0;
  v3 = 0LL;
  AnySubInterfaceOnInterface = 0LL;
  v10 = 0LL;
  v11 = &v10;
  while ( 1 )
  {
    v7 = IppPopGenericList(a1);
    v8 = v7;
    if ( !v7 )
      break;
    *v7 = 0LL;
    if ( *(_DWORD *)v7[24] == 1 )
    {
      v9 = *(_QWORD *)(v7[26] + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 40) + 20LL) != 24 )
      {
        if ( v9 != v3 )
        {
          if ( v2 )
          {
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 88) + 16LL), 1u);
            v2 = 0;
          }
          if ( AnySubInterfaceOnInterface )
            IppDereferenceSubInterface(AnySubInterfaceOnInterface);
          v3 = *(_QWORD *)(v8[26] + 8);
          AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(v3);
          if ( AnySubInterfaceOnInterface )
            v2 = IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(v3 + 88));
        }
        if ( v2 )
        {
          IppIndicatePacketsToIpsServiceChain(AnySubInterfaceOnInterface, v8 + 1, 0LL, 0LL);
          if ( !v8[1] )
          {
            **(_QWORD **)(a2 + 8) = v8;
            *(_QWORD *)(a2 + 8) = v8;
            v8 = 0LL;
          }
        }
      }
    }
    if ( v8 )
    {
      *v11 = (__int64)v8;
      v11 = v8;
    }
  }
  if ( v2 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 88) + 16LL), 1u);
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
  if ( v10 )
  {
    **(_QWORD **)(a1 + 8) = v10;
    *(_QWORD *)(a1 + 8) = v11;
  }
}
