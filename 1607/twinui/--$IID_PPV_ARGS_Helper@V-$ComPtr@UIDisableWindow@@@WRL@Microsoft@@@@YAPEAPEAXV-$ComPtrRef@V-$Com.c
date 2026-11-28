/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802AFF78
 * Callers:
 *     ?GetOnComplete@?$AsyncBase@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@UEAAJPEAPEAU?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802B2E70 (-GetOnComplete@-$AsyncBase@U-$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@App.c)
 *     _lambda_f0675afadab93eb0308d9816c83cddb5_::operator() @ 0x1802CC310 (_lambda_f0675afadab93eb0308d9816c83cddb5_--operator().c)
 *     _lambda_f1ff091153a998017ed5ad603ecc5a9a_::operator() @ 0x1802CC584 (_lambda_f1ff091153a998017ed5ad603ecc5a9a_--operator().c)
 *     _lambda_72fb85f6fb9a28f65d98a9fbe933da3e_::operator() @ 0x1802DAE40 (_lambda_72fb85f6fb9a28f65d98a9fbe933da3e_--operator().c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180393978 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDisableWindow>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return a1;
}
