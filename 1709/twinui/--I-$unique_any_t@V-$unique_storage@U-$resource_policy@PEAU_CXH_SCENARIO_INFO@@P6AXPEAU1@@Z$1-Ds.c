/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1?DsrFreeCxhScenarioInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_CXH_SCENARIO_INFO@@XZ @ 0x18033D710
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x1800FC704 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__cdecl*)(_CXH_SCENARIO_INFO *),&DsrFreeCxhScenarioInfo,wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t> > > *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::operator&(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__cdecl*)(_CXH_SCENARIO_INFO *),&DsrFreeCxhScenarioInfo,wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t> > > *this)
{
  _CXH_SCENARIO_INFO *m_ptr; // rsi
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    DsrFreeCxhScenarioInfo(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = 0LL;
  return this;
}
