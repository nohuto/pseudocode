/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x1800C948C
 * Callers:
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C8E5C (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801D2434 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@$$QEA$$T0@Z @ 0x1800C7D38 (--$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA-AV-$shared_ptr@Vshared_clou.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall wil::cloud_store::cloud_store(__int64 *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-18h]
  struct Windows::Security::Credentials::IWebAccount *v8; // [rsp+60h] [rbp+18h] BYREF
  struct Windows::System::IUser *v9; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v2 = std::make_shared<wil::details::shared_cloud_store_state,std::nullptr_t,std::nullptr_t>(&v6, &v9, &v8);
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != v2 )
  {
    v3 = a1[1];
    a1[1] = v2[1];
    v2[1] = v3;
    v4 = *a1;
    *a1 = *v2;
    *v2 = v4;
  }
  *((_DWORD *)a1 + 4) = 0;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout();
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
