/*
 * XREFs of ??0RecentAppsCache@Discover@PenWorkspace@@QEAA@XZ @ 0x18006A2D0
 * Callers:
 *     ??$MakeAndInitialize@VRecentAppsCache@Discover@PenWorkspace@@V123@@Details@WRL@Microsoft@@YAJPEAPEAVRecentAppsCache@Discover@PenWorkspace@@@Z @ 0x1800C96CC (--$MakeAndInitialize@VRecentAppsCache@Discover@PenWorkspace@@V123@@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ??0?$event_t@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@Uerr_exception_policy@2@@wil@@QEAA@W4EventOptions@1@@Z @ 0x180031EC4 (--0-$event_t@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-Cl.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18008E7B4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18009CBB4 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@PEAX@2@PEAU32@0@Z @ 0x18009D19C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@s.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=18
void __fastcall PenWorkspace::Discover::RecentAppsCache::RecentAppsCache(PenWorkspace::Discover::RecentAppsCache *this)
{
  std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >> > *v2; // rcx
  std::queue<PenWorkspace::Discover::ForegroundSwitchData> *p_workItems; // rbx
  std::_Container_proxy *v4; // rax
  wil::EventOptions v5; // edx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (PenWorkspace::Discover::RecentAppsCache_vtbl *)PenWorkspace::Discover::RecentAppsCache::`vftable';
  this->_appList._List._Myhead = 0LL;
  this->_appList._List._Mysize = 0LL;
  this->_appList._List._Myhead = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>>::_Buynode0(
                                   v2,
                                   0LL,
                                   0LL);
  this->_appList._Vec._Myfirst = 0LL;
  this->_appList._Vec._Mylast = 0LL;
  this->_appList._Vec._Myend = 0LL;
  this->_appList._Max_bucket_size = 1.0;
  std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::_Init(
    &this->_appList,
    8uLL);
  this->_currentlyTrackedApp.ProcessID = 0;
  this->_currentlyTrackedApp.UsageData._Ptr = 0LL;
  this->_currentlyTrackedApp.UsageData._Rep = 0LL;
  p_workItems = &this->_workItems;
  this->_workItems.c._Myproxy = 0LL;
  this->_workItems.c._Map = 0LL;
  this->_workItems.c._Mapsize = 0LL;
  this->_workItems.c._Myoff = 0LL;
  this->_workItems.c._Mysize = 0LL;
  v4 = (std::_Container_proxy *)operator new(0x10uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  p_workItems->c._Myproxy = v4;
  *v4 = 0LL;
  p_workItems->c._Myproxy->_Mycont = &p_workItems->c;
  this->_processThreadHandle.m_ptr = 0LL;
  wil::event_t<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,wil::err_exception_policy>::event_t<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,wil::err_exception_policy>(
    &this->_workQueuedEvent,
    v5);
  InitializeSRWLock(&this->_workItemLock.SRWLock_);
  InitializeSRWLock(&this->_appListLock.SRWLock_);
  this->_appResolver.ptr_ = 0LL;
  _InterlockedExchange((volatile __int32 *)&this->_shutdown, 0);
  this->_stickyNotesAppId._pszStringData = 0LL;
  this->_stickyNotesAppId._cchStringData = 0LL;
  this->_stickyNotesAppId._cchStringDataCapacity = 0LL;
}
