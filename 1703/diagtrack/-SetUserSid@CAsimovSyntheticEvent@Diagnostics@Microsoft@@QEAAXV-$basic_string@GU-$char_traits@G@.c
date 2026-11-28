/*
 * XREFs of ?SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008F64
 * Callers:
 *     ?FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003F3D4 (-FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 *     ?FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4SettingState@PrivacySettings@CreativeFramework@@@Z @ 0x18003F520 (-FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?GetMsaIdentityProperty@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x180008EAC (-GetMsaIdentityProperty@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180047320 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006BC28 (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@_ea_18006BC28.c)
 *     ??$make_unique@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AV?$unique_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$default_delete@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180077A14 (--$make_unique@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AV.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::SetUserSid(__int64 a1, __int64 a2)
{
  void **v4; // rax
  void **v5; // r8
  void *v6; // rdx
  void *v7; // rcx
  _QWORD *MsaIdentityProperty; // rax
  _QWORD *v9; // rax
  void *Block; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h]

  v13 = -2LL;
  v14 = a2;
  v4 = (void **)std::make_unique<std::wstring const,std::wstring>(&Block);
  v5 = (void **)(a1 + 320);
  if ( (void **)(a1 + 320) != v4 )
  {
    v6 = *v4;
    *v4 = 0LL;
    v7 = *v5;
    *v5 = v6;
    if ( v7 )
      std::wstring::`scalar deleting destructor'(v7);
  }
  if ( Block )
    std::wstring::`scalar deleting destructor'(Block);
  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &Block, 0LL);
  if ( ((unsigned __int8)Block & 0x20) != 0 )
  {
    MsaIdentityProperty = Microsoft::Diagnostics::CAsimovSyntheticEvent::GetMsaIdentityProperty(a1, &Block, 0);
    std::shared_ptr<std::wstring const>::operator=(a1 + 328, MsaIdentityProperty);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    v9 = Microsoft::Diagnostics::CAsimovSyntheticEvent::GetMsaIdentityProperty(a1, &Block, 1);
    std::shared_ptr<std::wstring const>::operator=(a1 + 344, v9);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  return std::wstring::_Tidy_deallocate_only(a2);
}
