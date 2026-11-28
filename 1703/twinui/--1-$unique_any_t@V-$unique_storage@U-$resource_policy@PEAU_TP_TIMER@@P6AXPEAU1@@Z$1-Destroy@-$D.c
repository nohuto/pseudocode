/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801877D0
 * Callers:
 *     _HostedApplicationExperienceManager::HostedApplicationActivationContext::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x18013AB3C (_HostedApplicationExperienceManager--HostedApplicationActivationContext--_scalar_de_ea_18013AB3C.c)
 *     _CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18025EE5C (_CHostExperienceManager--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$14 @ 0x180265EF8 (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$14.c)
 *     _CSingleViewShellExperience::_CSingleViewShellExperience_::_1_::dtor$8 @ 0x18027DCBA (_CSingleViewShellExperience--_CSingleViewShellExperience_--_1_--dtor$8.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800BC334 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > > *this)
{
  _TP_TIMER *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(m_ptr);
}
