/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x1800E2DC8
 * Callers:
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E2514 (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180213C60 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@XZ @ 0x1800DE164 (--$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA-AV-$shared_ptr@Vshared_cloud_stor.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall wil::cloud_store::cloud_store(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rax
  __int128 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-18h]

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout();
  v2 = std::make_shared<wil::details::shared_cloud_store_state>(&v8);
  v7 = 0LL;
  if ( &v7 == (__int128 *)v2 )
  {
    v3 = *((_QWORD *)&v7 + 1);
    v4 = v7;
  }
  else
  {
    v3 = v2[1];
    v2[1] = 0LL;
    v4 = *v2;
    *v2 = 0LL;
  }
  v5 = *(std::_Ref_count_base **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v3;
  *(_QWORD *)a1 = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return a1;
}
