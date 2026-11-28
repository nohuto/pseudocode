/*
 * XREFs of ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001854
 * Callers:
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18000182C (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800019A0 (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAX@2@@Z @ 0x180085AAC (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_N.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@2@@Z @ 0x1800871F0 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator_ea_1800871F0.c)
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x180089D70 (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@@Z @ 0x1800B89F0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800B89F0.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@std@@@std@@@2@@Z @ 0x1800B8D08 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_NU.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CTriggerListener::~CTriggerListener(
        Microsoft::Diagnostics::CTriggerListener *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdi
  char *v5; // rsi
  char *v6; // rsi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 352);
  v3 = *((_QWORD *)this + 52);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 52));
  v4 = *(_QWORD *)&v2[1].LockCount;
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*(_QWORD *)&v2[1].LockCount);
  DeleteCriticalSection(v2);
  v5 = (char *)this + 328;
  std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,bool>>,0>>::_Erase(
    (char *)this + 328,
    *(_QWORD *)(*((_QWORD *)this + 41) + 8LL));
  *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *(_QWORD *)v5;
  **(_QWORD **)v5 = *(_QWORD *)v5;
  *(_QWORD *)(*(_QWORD *)v5 + 16LL) = *(_QWORD *)v5;
  *((_QWORD *)this + 42) = 0LL;
  operator delete(*((void **)this + 41));
  v6 = (char *)this + 312;
  std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::_Erase(
    (char *)this + 312,
    *(_QWORD *)(*((_QWORD *)this + 39) + 8LL));
  *(_QWORD *)(*(_QWORD *)v6 + 8LL) = *(_QWORD *)v6;
  **(_QWORD **)v6 = *(_QWORD *)v6;
  *(_QWORD *)(*(_QWORD *)v6 + 16LL) = *(_QWORD *)v6;
  *((_QWORD *)this + 40) = 0LL;
  operator delete(*((void **)this + 39));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  `eh vector destructor iterator'(
    (char *)this + 256,
    0x10uLL,
    1,
    std::shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>::~shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>);
  *((_QWORD *)this + 30) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((char *)this + 240);
  Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 120));
  Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(this);
}
