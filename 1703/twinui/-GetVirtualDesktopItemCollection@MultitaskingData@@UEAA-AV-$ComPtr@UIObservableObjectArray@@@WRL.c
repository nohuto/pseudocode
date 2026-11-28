/*
 * XREFs of ?GetVirtualDesktopItemCollection@MultitaskingData@@UEAA?AV?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@XZ @ 0x180316F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1A38 (-InternalAddRef@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IObservableObjectArray> *__fastcall MultitaskingData::GetVirtualDesktopItemCollection(
        MultitaskingData *this,
        Microsoft::WRL::ComPtr<IObservableObjectArray> *result)
{
  result->ptr_ = (IObservableObjectArray *)this->_spVirtualDesktopItemCollection;
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalAddRef(result);
  return result;
}
