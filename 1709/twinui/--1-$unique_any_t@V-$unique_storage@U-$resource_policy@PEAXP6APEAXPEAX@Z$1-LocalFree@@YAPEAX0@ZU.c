/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015F138
 * Callers:
 *     _HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess_::_1_::dtor$1 @ 0x18010FB15 (_HotKeyRegistrationFilterFactory--IsMultiAppAssignedAccess_--_1_--dtor$1.c)
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetUserSidFromProcess_::_1_::dtor$2 @ 0x180113663 (_Windows--Internal--Shell--AssignedAccess--AssignedAccessControllerProxy--GetUserSi_ea_180113663.c)
 *     _OOBE::Health::details::OOBEHealthTracker::_OOBEHealthTracker_::_1_::dtor$2 @ 0x180114829 (_OOBE--Health--details--OOBEHealthTracker--_OOBEHealthTracker_--_1_--dtor$2.c)
 *     _OOBE::Health::details::OOBEHealthTracker::_OOBEHealthTracker_::_1_::dtor$4 @ 0x180114841 (_OOBE--Health--details--OOBEHealthTracker--_OOBEHealthTracker_--_1_--dtor$4.c)
 *     _OOBE::Health::details::OOBEHealthTracker::_OOBEHealthTracker_::_1_::dtor$6 @ 0x180114859 (_OOBE--Health--details--OOBEHealthTracker--_OOBEHealthTracker_--_1_--dtor$6.c)
 *     _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$1 @ 0x1801DA015 (_ApplicationIdentityInfo--GetPackagePath_--_1_--dtor$1.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x180279A44 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     __lambda_9c85adc061c45491cb78628bd4873c9d_::operator()_::_1_::dtor$1 @ 0x18033D8EC (__lambda_9c85adc061c45491cb78628bd4873c9d_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> > > *this)
{
  void *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    LocalFree(m_ptr);
}
