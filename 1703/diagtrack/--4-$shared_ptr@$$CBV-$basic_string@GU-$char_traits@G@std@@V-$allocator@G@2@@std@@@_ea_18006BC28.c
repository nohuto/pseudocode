/*
 * XREFs of ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006BC28
 * Callers:
 *     ?SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008F64 (-SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 *     ?Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006BAD4 (-Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4MsaUserIdentityData@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x18006BB68 (--4MsaUserIdentityData@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::shared_ptr<std::wstring const>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rcx

  v3 = *a2;
  v4 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v4;
  *a1 = v3;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
