/*
 * XREFs of IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C015D484
 * Callers:
 *     IppLoopbackIndicatePackets @ 0x1C0051990 (IppLoopbackIndicatePackets.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppPopGenericList @ 0x1C00AB0D8 (IppPopGenericList.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C015C928 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C015CC48 (IppFindAnySubInterfaceOnInterface.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C016C664 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppLoopbackIndicatePacketsToIpsServiceChain(__int64 a1, __int64 a2)
{
  char v4; // bp
  __int64 v5; // r14
  void *AnySubInterfaceOnInterface; // rsi
  __int64 *v7; // rdi
  _DWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-20h]

  v10 = 0LL;
  v4 = 0;
  v11 = &v10;
  v5 = 0LL;
  AnySubInterfaceOnInterface = 0LL;
  v7 = IppPopGenericList(a1);
  if ( v7 )
  {
    do
    {
      v8 = (_DWORD *)v7[24];
      *v7 = 0LL;
      if ( *v8 == 1 )
      {
        v9 = *(_QWORD *)(v7[26] + 8);
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 40) + 20LL) != 24 )
        {
          if ( v9 != v5 )
          {
            if ( v4 )
            {
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v5 + 88) + 16LL), 1u);
              v4 = 0;
            }
            if ( AnySubInterfaceOnInterface )
              IppDereferenceSubInterface(AnySubInterfaceOnInterface);
            v5 = *(_QWORD *)(v7[26] + 8);
            AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(v5);
            if ( AnySubInterfaceOnInterface )
              v4 = IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(v5 + 88));
          }
          if ( v4 )
          {
            IppIndicatePacketsToIpsServiceChain(AnySubInterfaceOnInterface, v7 + 1, 0LL, 0LL);
            if ( !v7[1] )
            {
              **(_QWORD **)(a2 + 8) = v7;
              *(_QWORD *)(a2 + 8) = v7;
              v7 = 0LL;
            }
          }
        }
      }
      if ( v7 )
      {
        *v11 = (__int64)v7;
        v11 = v7;
      }
      v7 = IppPopGenericList(a1);
    }
    while ( v7 );
    if ( v4 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v5 + 88) + 16LL), 1u);
    if ( AnySubInterfaceOnInterface )
      IppDereferenceSubInterface(AnySubInterfaceOnInterface);
  }
  if ( v10 )
  {
    **(_QWORD **)(a1 + 8) = v10;
    *(_QWORD *)(a1 + 8) = v11;
  }
}
