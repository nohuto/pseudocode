/*
 * XREFs of ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FCDF4
 * Callers:
 *     ??_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FD3E0 (--_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000326C (--1-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180038060 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004F804 (--1-$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VCEventRateMonitor@D.c)
 *     ??1recursive_mutex@std@@QEAA@XZ @ 0x180050350 (--1recursive_mutex@std@@QEAA@XZ.c)
 *     ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FCFE0 (--1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800FD0DC (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXXZ @ 0x1800FED58 (-clear@-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXX.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::~CETWConsumer(Microsoft::Diagnostics::CETWConsumer *this)
{
  bool v1; // zf
  unsigned int v3; // edx
  void *v4; // rdx
  wil::details *v5; // rcx
  wil::details *v6; // rcx
  TRACEHANDLE v7; // rcx

  v1 = *((_BYTE *)this + 48) == 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CETWConsumer::`vftable';
  if ( v1 )
  {
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1801CD8D0 = 0;
  }
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 992));
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>>>>::_Tidy((__int64)this + 952);
  std::list<std::pair<_GUID const,unsigned long>>::clear((char *)this + 936);
  std::_Deallocate(*((char **)this + 117), 1uLL, 0x28uLL);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>>>>::_Tidy((__int64)this + 880);
  std::list<std::pair<_GUID const,unsigned long>>::clear((char *)this + 864);
  std::_Deallocate(*((char **)this + 108), 1uLL, 0x28uLL);
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 768));
  std::wstring::_Tidy((_QWORD *)this + 92, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 88, 1, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>(
    (Microsoft::Diagnostics::CEventRateMonitor **)this + 87,
    v3);
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 488));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 288));
  Microsoft::Diagnostics::CTdhFacade::~CTdhFacade((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 120));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)this + 88);
  v5 = (wil::details *)*((_QWORD *)this + 10);
  if ( v5 )
    wil::details::CloseHandle(v5, v4);
  v6 = (wil::details *)*((_QWORD *)this + 9);
  if ( v6 )
    wil::details::CloseHandle(v6, v4);
  v7 = *((_QWORD *)this + 8);
  if ( v7 != -1LL )
    CloseTrace(v7);
  std::wstring::_Tidy((_QWORD *)this + 2, 1, 0LL);
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
