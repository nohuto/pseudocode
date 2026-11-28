/*
 * XREFs of IppJoinGroupAtFl @ 0x1C00199E8
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_D_IPV4_D @ 0x1C0175F84 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0175FE4 (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall IppJoinGroupAtFl(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // eax
  _DWORD *v10; // r8
  unsigned int v11; // ebx
  _QWORD v13[7]; // [rsp+30h] [rbp-38h] BYREF

  memset(&v13[1], 0, 0x28uLL);
  v4 = *(_QWORD *)(a1 + 32);
  v13[0] = IpFlcAddGroupComplete;
  v5 = *(_QWORD *)(a1 + 8);
  v13[1] = a2;
  v6 = *(_QWORD *)(v5 + 104);
  v7 = *(__int64 **)(a1 + 16);
  v13[2] = v6;
  v13[3] = a1;
  v8 = *v7;
  v13[5] = a1 + 208;
  v13[4] = v8;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v4
                                    + (unsigned int)(*(_DWORD *)(v4 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v4 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 24), 2uLL);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL) + 24LL) + 32LL))(v13);
  v10 = *(_DWORD **)(a1 + 8);
  v11 = v9;
  if ( *(int **)(*(_QWORD *)v10 + 40LL) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        (unsigned int)&WPP_4ae680a5a83031b75e147b31e69b3fcc_Traceguids,
        v10[2],
        **(_QWORD **)(a1 + 16));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22,
      (unsigned int)&WPP_4ae680a5a83031b75e147b31e69b3fcc_Traceguids,
      v10[2],
      **(_QWORD **)(a1 + 16));
  }
  if ( v11 != 259 )
    IppDereferenceLocalMulticastAddressUnderLock(a1);
  return v11;
}
