/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x18025CED0
 * Callers:
 *     _lambda_5d878536394a9e5d6c15e6b3f5940618_::operator() @ 0x18025D168 (_lambda_5d878536394a9e5d6c15e6b3f5940618_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> > ppvObject,
        HSTRING__ **<args_0>,
        HSTRING__ **<args_1>)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(ppvObject.ptr_);
  return Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
           &ppvObject.ptr_->ptr_,
           <args_0>,
           <args_1>);
}
