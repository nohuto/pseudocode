/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008D448
 * Callers:
 *     _SystemSettings::Personalization::CLockScreenBackground::GetHistory_::_1_::dtor$0 @ 0x18018244D (_SystemSettings--Personalization--CLockScreenBackground--GetHistory_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::GetValue_::_1_::dtor$0 @ 0x180182735 (_SystemSettings--Personalization--CLockScreenBackground--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::SetValue_::_1_::dtor$0 @ 0x180182AE1 (_SystemSettings--Personalization--CLockScreenBackground--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces_::_1_::dtor$0 @ 0x180182C2C (_SystemSettings--Personalization--CLockScreenBackground--_InitializeLockScreenInterfaces_--_1_--.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
    LeaveCriticalSection(v1);
}
