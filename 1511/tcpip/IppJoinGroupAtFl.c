/*
 * XREFs of IppJoinGroupAtFl @ 0x1C0087E24
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0087650 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D_IPV4_D @ 0x1C015A288 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV6_D @ 0x1C015A340 (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall IppJoinGroupAtFl(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // eax
  _DWORD *v8; // r8
  unsigned int v9; // ebx
  _QWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int128 v12; // [rsp+40h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  v11[0] = IpFlcAddGroupComplete;
  v3 = *(_QWORD *)(a1 + 8);
  v11[1] = a2;
  v4 = *(_QWORD *)(v3 + 104);
  v5 = *(_QWORD **)(a1 + 16);
  v12 = __PAIR128__(a1, v4);
  *(_QWORD *)&v13 = *v5;
  v6 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v13 + 1) = a1 + 208;
  CarAcquireCacheAwareReference(v6, 1);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL) + 24LL) + 32LL))(v11);
  v8 = *(_DWORD **)(a1 + 8);
  v9 = v7;
  if ( *(int **)(*(_QWORD *)v8 + 120LL) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        23,
        (unsigned int)&WPP_40383801b7f4f5ad77a0870cc1669685_Traceguids,
        v8[2],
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
      (unsigned int)&WPP_40383801b7f4f5ad77a0870cc1669685_Traceguids,
      v8[2],
      **(_QWORD **)(a1 + 16));
  }
  if ( v9 != 259 )
    IppDereferenceLocalMulticastAddressUnderLock(a1);
  return v9;
}
