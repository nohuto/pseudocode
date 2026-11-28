/*
 * XREFs of ?Initialize@CSearchPaneBrokerWrapper@@UEAAJPEAUISearchControlClient@@@Z @ 0x1803A6160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::Initialize(CSearchPaneBrokerWrapper *this, ISearchControlClient *pClient)
{
  ISearchControlBroker *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spImplementation.ptr_;
  result = 0LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISearchControlBroker *, ISearchControlClient *))ptr->Initialize)(ptr, pClient);
  return result;
}
