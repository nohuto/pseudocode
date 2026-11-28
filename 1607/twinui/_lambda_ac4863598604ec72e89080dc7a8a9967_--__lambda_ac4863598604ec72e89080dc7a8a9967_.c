/*
 * XREFs of _lambda_ac4863598604ec72e89080dc7a8a9967_::__lambda_ac4863598604ec72e89080dc7a8a9967_ @ 0x180274A10
 * Callers:
 *     _CFrameApplicationPresentation::QueueAsyncCallback_::_1_::dtor$4 @ 0x1801F244B (_CFrameApplicationPresentation--QueueAsyncCallback_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_ac4863598604ec72e89080dc7a8a9967_::__lambda_ac4863598604ec72e89080dc7a8a9967_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(a1);
}
