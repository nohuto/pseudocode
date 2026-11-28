/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180093ABC
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$14 @ 0x180058DDB (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$3 @ 0x18005A6B4 (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor$12 @ 0x18009F111 (_Microsoft--Diagnostics--CSettingsManager--_CSettingsManager_--_1_--dtor$12.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x180040358 (-Destroy@-$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>(
        _TP_WORK **a1)
{
  _TP_WORK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    wil::details::DestroyThreadPoolWork<0>::Destroy(v1);
}
