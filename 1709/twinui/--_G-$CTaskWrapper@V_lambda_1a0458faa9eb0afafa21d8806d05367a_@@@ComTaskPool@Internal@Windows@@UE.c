/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800570F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a0458faa9eb0afafa21d8806d05367a> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1a0458faa9eb0afafa21d8806d05367a_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a0458faa9eb0afafa21d8806d05367a> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->_lambda.spListenerArray);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
