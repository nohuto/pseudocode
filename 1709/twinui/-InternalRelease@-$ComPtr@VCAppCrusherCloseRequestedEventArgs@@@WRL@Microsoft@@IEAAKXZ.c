/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180178CDC
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@@Z @ 0x180177994 (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details.c)
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::operator() @ 0x18017825C (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F6350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_1801F6350.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(
        Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs> *this)
{
  CAppCrusherCloseRequestedEventArgs *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase> *)ptr);
  }
  return result;
}
