/*
 * XREFs of _lambda_e507a00ecb27dddef30e05f0944927d4_::__lambda_e507a00ecb27dddef30e05f0944927d4_ @ 0x1803C0AD8
 * Callers:
 *     ??$Callback@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@@01@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@@Z @ 0x1803ABCF4 (--$Callback@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAU.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@@Z @ 0x1803BDED4 (--0-$InvokeHelper@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows.c)
 *     ??_E?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803C3EE0 (--_E-$InvokeHelper@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Window.c)
 *     _wil::cloud_store::subscribe_with_id_::_1_::dtor$5 @ 0x1803D6921 (_wil--cloud_store--subscribe_with_id_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_e507a00ecb27dddef30e05f0944927d4_::__lambda_e507a00ecb27dddef30e05f0944927d4_(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  v3 = *(std::_Ref_count_base **)(a1 + 96);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return lambda_1049dedf8d9cd9c9324824426e06499d_::__lambda_1049dedf8d9cd9c9324824426e06499d_(a1, a2);
}
