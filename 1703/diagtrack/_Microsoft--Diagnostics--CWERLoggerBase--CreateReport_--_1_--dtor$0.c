/*
 * XREFs of _Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor$0 @ 0x1800F4480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800F3FA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@.c)
 */

HRESULT __fastcall Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  HRESULT result; // eax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(*(void ***)(a2 + 48));
  }
  return result;
}
