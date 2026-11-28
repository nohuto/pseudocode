/*
 * XREFs of ??_E?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803C3EE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e507a00ecb27dddef30e05f0944927d4_::__lambda_e507a00ecb27dddef30e05f0944927d4_ @ 0x1803C0AD8 (_lambda_e507a00ecb27dddef30e05f0944927d4_--__lambda_e507a00ecb27dddef30e05f0944927d4_.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,_lambda_e507a00ecb27dddef30e05f0944927d4_,2>::`vector deleting destructor'(
        _DWORD *a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  lambda_e507a00ecb27dddef30e05f0944927d4_::__lambda_e507a00ecb27dddef30e05f0944927d4_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
