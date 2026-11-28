/*
 * XREFs of ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180007230
 * Callers:
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180007268 (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAAEAV.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800097C0 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 *     ?push_back@?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800FF5B4 (-push_back@-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x1800027E4 (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<std::wstring>::_Reset0(a1, v4, v3);
  return a1;
}
