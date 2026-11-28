/*
 * XREFs of ?Get@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180093988
 * Callers:
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000ADE0 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?CheckForUpdatedVortexRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N1@Z @ 0x180054BCC (-CheckForUpdatedVortexRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N1@Z.c)
 *     ?UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006181C (-UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800695C4 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016F1F8 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetValueByInitType@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180093C10 (-GetValueByInitType@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(__int64 a1, _OWORD *a2)
{
  const char *v4; // r9
  unsigned int *i; // rbx
  int v6; // eax
  _Mtx_t v7; // [rsp+20h] [rbp-40h] BYREF
  char v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int128 v10; // [rsp+38h] [rbp-28h] BYREF
  __int128 v11; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v9 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  for ( i = (unsigned int *)(a1 + 88); ; ++i )
  {
    if ( i == (unsigned int *)(a1 + 100) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        268LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v4);
      return;
    }
    *(_QWORD *)&v11 = 0LL;
    *((_QWORD *)&v11 + 1) = 7LL;
    LOWORD(v10) = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<std::wstring>::GetValueByInitType(a1, *i, &v10) )
      break;
    std::wstring::_Tidy_deallocate((__int64)&v10);
  }
  *a2 = v10;
  a2[1] = v11;
  *(_QWORD *)&v11 = 0LL;
  *((_QWORD *)&v11 + 1) = 7LL;
  LOWORD(v10) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v10);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
