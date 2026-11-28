/*
 * XREFs of ??_G?$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAPEAXI@Z @ 0x1801E0180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x18004A374 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 */

CAsyncCallbackWithLambda<<lambda_c4f2a261ccd23639055f1ca1f0d0c191> > *__fastcall CAsyncCallbackWithLambda<_lambda_c4f2a261ccd23639055f1ca1f0d0c191_>::`scalar deleting destructor'(
        CAsyncCallbackWithLambda<<lambda_c4f2a261ccd23639055f1ca1f0d0c191> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
