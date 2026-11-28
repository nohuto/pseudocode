/*
 * XREFs of ?Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006BAD4
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAJ@Z @ 0x18003E108 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006BC28 (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@_ea_18006BC28.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MsaUserIdentityData::Clear(Microsoft::Diagnostics::MsaUserIdentityData *this)
{
  std::_Ref_count_base *v2[2]; // [rsp+28h] [rbp-20h] BYREF

  *(_OWORD *)v2 = 0LL;
  std::shared_ptr<std::wstring const>::operator=(this, v2);
  if ( v2[1] )
    std::_Ref_count_base::_Decref(v2[1]);
  *((_DWORD *)this + 4) = -1;
  *((_DWORD *)this + 5) = -2147467259;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
}
