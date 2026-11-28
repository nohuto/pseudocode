/*
 * XREFs of ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180007324
 * Callers:
 *     ??4MsaUserIdentityData@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800076C8 (--4MsaUserIdentityData@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180007734 (-Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x180008F8C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 * Callees:
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180005E00 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::shared_ptr<std::wstring const>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 (__fastcall *v6)(__int64); // rax
  volatile signed __int32 *v7; // [rsp+30h] [rbp-18h]

  v3 = *a2;
  v4 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v7 = (volatile signed __int32 *)a1[1];
  a1[1] = v4;
  *a1 = v3;
  if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    v6 = **(__int64 (__fastcall ***)(__int64))v7;
    if ( v6 == std::_Ref_count_obj<std::wstring>::_Destroy )
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v7);
    else
      v6((__int64)v7);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v7);
  }
  return a1;
}
