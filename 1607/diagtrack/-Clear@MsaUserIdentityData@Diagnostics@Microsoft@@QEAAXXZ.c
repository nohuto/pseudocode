/*
 * XREFs of ?Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180007734
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180009404 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 * Callees:
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180005E00 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180007324 (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@_ea_180007324.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::MsaUserIdentityData::Clear(Microsoft::Diagnostics::MsaUserIdentityData *this)
{
  std::_Ref_count_base *v2; // rdi
  __int64 (__fastcall *v3)(__int64); // rax
  std::_Ref_count_base *v4[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = 0LL;
  std::shared_ptr<std::wstring const>::operator=(this, (__int64 *)v4);
  if ( v4[1] && _InterlockedExchangeAdd((volatile signed __int32 *)v4[1] + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = v4[1];
    v3 = **(__int64 (__fastcall ***)(__int64))v4[1];
    if ( v3 == std::_Ref_count_obj<std::wstring>::_Destroy )
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v4[1]);
    else
      v3((__int64)v4[1]);
    std::_Ref_count_base::_Decwref(v2);
  }
  *((_DWORD *)this + 4) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
}
