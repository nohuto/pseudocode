/*
 * XREFs of wil::details::ScopeExitFn__lambda_c444b81313c3116974b279e5f62b4e00___::_ScopeExitFn__lambda_c444b81313c3116974b279e5f62b4e00___ @ 0x180480614
 * Callers:
 *     _CVirtualDesktopManager::RemoveDesktopInternal_::_1_::dtor$2 @ 0x180481A99 (_CVirtualDesktopManager--RemoveDesktopInternal_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_c444b81313c3116974b279e5f62b4e00_::operator() @ 0x18048071C (_lambda_c444b81313c3116974b279e5f62b4e00_--operator().c)
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_c444b81313c3116974b279e5f62b4e00___::_ScopeExitFn__lambda_c444b81313c3116974b279e5f62b4e00___(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_c444b81313c3116974b279e5f62b4e00_::operator()();
  }
  return result;
}
