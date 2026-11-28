/*
 * XREFs of IppJoinGroupAtFl @ 0x1C00A8B08
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C00222C0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_D_IPV4_D @ 0x1C0165914 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV6_D @ 0x1C01659CC (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall IppJoinGroupAtFl(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // eax
  _DWORD *v7; // r8
  unsigned int v8; // ebx
  _QWORD v10[7]; // [rsp+30h] [rbp-38h] BYREF

  memset(&v10[1], 0, 0x28uLL);
  v10[1] = a2;
  v10[0] = IpFlcAddGroupComplete;
  v4 = *(_QWORD **)(a1 + 16);
  v10[2] = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL);
  v10[3] = a1;
  v10[4] = *v4;
  v5 = *(_QWORD *)(a1 + 32);
  v10[5] = a1 + 208;
  CarAcquireCacheAwareReference(v5, 1);
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL) + 24LL) + 32LL))(v10);
  v7 = *(_DWORD **)(a1 + 8);
  v8 = v6;
  if ( *(int **)(*(_QWORD *)v7 + 40LL) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        23,
        (unsigned int)&WPP_a5033140463a31622dcc179ae44bdba6_Traceguids,
        v7[2],
        **(_QWORD **)(a1 + 16));
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      24,
      (unsigned int)&WPP_a5033140463a31622dcc179ae44bdba6_Traceguids,
      v7[2],
      **(_QWORD **)(a1 + 16));
  }
  if ( v8 != 259 )
    IppDereferenceLocalMulticastAddressUnderLock(a1);
  return v8;
}
