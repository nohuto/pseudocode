/*
 * XREFs of ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800501F0
 * Callers:
 *     ??_GAsimovUploadQueue@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180050940 (--_GAsimovUploadQueue@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800081C4 (--1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@@2@@std@@QEAA@XZ @ 0x18004FF84 (--1-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$array@U-$pai.c)
 *     ??_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180050974 (--_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Tidy@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800528DC (-_Tidy@-$vector@UEndpointState@Diagnostics@Microsoft@@V-$allocator@UEndpointState@Diagnostics@Mi.c)
 *     ?_Tidy@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x180052984 (-_Tidy@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 *     ??1?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092CCC (--1-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 *     ?_Tidy@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800D1628 (-_Tidy@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$allocator@UUploadWorkDefinition@.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::~AsimovUploadQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rcx
  unsigned int v7; // edx
  _TP_WORK *v8; // rbx
  Microsoft::Diagnostics::AsimovUploadWorkItem *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovUploadQueue::`vftable';
  if ( *((_BYTE *)this + 1769) && !*((_BYTE *)this + 216) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      81LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      a4);
    __debugbreak();
  }
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 1544),
    a2,
    a3,
    a4);
  std::wstring::_Tidy_deallocate((__int64)this + 1512);
  std::vector<Microsoft::Diagnostics::EndpointState>::_Tidy((char *)this + 1488);
  if ( *((_QWORD *)this + 185) )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v6);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 1160));
  Microsoft::Diagnostics::EnterpriseData::~EnterpriseData((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 512));
  std::wstring::_Tidy_deallocate((__int64)this + 472);
  std::unordered_map<std::wstring,std::array<std::pair<std::wstring,std::wstring>,3>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::array<std::pair<std::wstring,std::wstring>,3>>>>::~unordered_map<std::wstring,std::array<std::pair<std::wstring,std::wstring>,3>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::array<std::pair<std::wstring,std::wstring>,3>>>>((__int64)this + 400);
  std::unordered_map<std::wstring,std::array<std::pair<std::wstring,std::wstring>,3>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::array<std::pair<std::wstring,std::wstring>,3>>>>::~unordered_map<std::wstring,std::array<std::pair<std::wstring,std::wstring>,3>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::array<std::pair<std::wstring,std::wstring>,3>>>>((__int64)this + 336);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 256));
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::_Tidy((char *)this + 224);
  v8 = (_TP_WORK *)*((_QWORD *)this + 26);
  if ( v8 )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 26), 0);
    CloseThreadpoolWork(v8);
  }
  v9 = (Microsoft::Diagnostics::AsimovUploadWorkItem *)*((_QWORD *)this + 25);
  if ( v9 )
    Microsoft::Diagnostics::AsimovUploadWorkItem::`scalar deleting destructor'(v9, v7);
  std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Tidy((char *)this + 168);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 88));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
