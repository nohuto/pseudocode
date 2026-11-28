/*
 * XREFs of wil::details::ScopeExitFn__lambda_8d570eb2ad1b5b42507652b94d0c2233___::_ScopeExitFn__lambda_8d570eb2ad1b5b42507652b94d0c2233___ @ 0x1800575A4
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$0 @ 0x180058435 (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_8d570eb2ad1b5b42507652b94d0c2233_::operator() @ 0x180057A20 (_lambda_8d570eb2ad1b5b42507652b94d0c2233_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_8d570eb2ad1b5b42507652b94d0c2233___::_ScopeExitFn__lambda_8d570eb2ad1b5b42507652b94d0c2233___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_8d570eb2ad1b5b42507652b94d0c2233_::operator()();
  }
  return result;
}
