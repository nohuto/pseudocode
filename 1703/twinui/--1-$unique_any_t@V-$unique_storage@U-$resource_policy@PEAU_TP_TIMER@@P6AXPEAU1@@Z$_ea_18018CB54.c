/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18018CB54
 * Callers:
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$5 @ 0x18013DA24 (_CShellExperienceDispatcher--CShellExperienceDispatcher_--_1_--dtor$5.c)
 *     _NotesManager::NotesManager_::_1_::dtor$18 @ 0x18013F85F (_NotesManager--NotesManager_--_1_--dtor$18.c)
 *     _NotesManager::NotesManager_::_1_::dtor$19 @ 0x18013F872 (_NotesManager--NotesManager_--_1_--dtor$19.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18018CF2C (-Destroy@-$DestroyThreadPoolTimer@$01@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<2>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > > *this)
{
  _TP_TIMER *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    wil::details::DestroyThreadPoolTimer<2>::Destroy(m_ptr);
}
