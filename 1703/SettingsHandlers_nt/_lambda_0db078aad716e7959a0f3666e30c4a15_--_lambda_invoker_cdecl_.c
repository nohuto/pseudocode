/*
 * XREFs of _lambda_0db078aad716e7959a0f3666e30c4a15_::_lambda_invoker_cdecl_ @ 0x18023ED10
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseSearcher@CUpdateSearcher@@QEAAXXZ @ 0x180247990 (-ReleaseSearcher@CUpdateSearcher@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_0db078aad716e7959a0f3666e30c4a15_::_lambda_invoker_cdecl_(CUpdateSearcher *this)
{
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    CUpdateSearcher::ReleaseSearcher(this);
    CoUninitialize();
  }
  return 0LL;
}
