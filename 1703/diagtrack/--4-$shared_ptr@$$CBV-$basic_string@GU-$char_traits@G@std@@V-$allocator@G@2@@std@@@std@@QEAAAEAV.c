/*
 * XREFs of ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18006BBD0
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 * Callees:
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z @ 0x180008C58 (--0-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAA@AEBV01@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::shared_ptr<std::wstring const>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  v3 = std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v7, a2);
  v4 = v3[1];
  v3[1] = a1[1];
  a1[1] = v4;
  v5 = *v3;
  *v3 = *a1;
  *a1 = v5;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return a1;
}
