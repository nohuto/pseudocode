/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C
 * Callers:
 *     ??$destroy@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800057DC (--$destroy@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180007268 (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAAEAV.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180007324 (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@_ea_180007324.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1MsaUserIdentityData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007650 (--1MsaUserIdentityData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180007734 (-Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x180008F8C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 *     ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180021140 (-GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ??_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180023900 (--_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CC70 (--1ITrigger@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Delete_this@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180007610 (-_Delete_this@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  void (*v1)(void); // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
  {
    v1 = *(void (**)(void))(*(_QWORD *)this + 8LL);
    if ( (char *)v1 == (char *)std::_Ref_count_obj<std::wstring>::_Delete_this )
    {
      std::_Ref_count_obj<std::wstring>::_Delete_this();
    }
    else if ( (char *)v1 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Delete_this )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Delete_this();
    }
    else if ( (char *)v1 == (char *)std::_Ref_count_obj<std::wstring const>::_Delete_this )
    {
      std::_Ref_count_obj<std::wstring const>::_Delete_this((__int64)this);
    }
    else
    {
      v1();
    }
  }
}
