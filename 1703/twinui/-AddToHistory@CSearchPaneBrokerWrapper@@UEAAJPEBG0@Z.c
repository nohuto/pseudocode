/*
 * XREFs of ?AddToHistory@CSearchPaneBrokerWrapper@@UEAAJPEBG0@Z @ 0x1803DB7A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::AddToHistory(
        CSearchPaneBrokerWrapper *this,
        const wchar_t *pszQueryText,
        const wchar_t *pszLocale)
{
  ISearchControlBroker *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spImplementation.ptr_;
  result = 0LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISearchControlBroker *, const wchar_t *, const wchar_t *))ptr->AddToHistory)(
             ptr,
             pszQueryText,
             pszLocale);
  return result;
}
