/*
 * XREFs of wil::details::ScopeExitFn__lambda_0c5f19bc4e64e9a4201194bddb597573___::_ScopeExitFn__lambda_0c5f19bc4e64e9a4201194bddb597573___ @ 0x180153824
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::dtor$3 @ 0x180090C55 (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_0c5f19bc4e64e9a4201194bddb597573_::operator() @ 0x180153FF0 (_lambda_0c5f19bc4e64e9a4201194bddb597573_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0c5f19bc4e64e9a4201194bddb597573___::_ScopeExitFn__lambda_0c5f19bc4e64e9a4201194bddb597573___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_0c5f19bc4e64e9a4201194bddb597573_::operator()(a1);
  }
  return result;
}
