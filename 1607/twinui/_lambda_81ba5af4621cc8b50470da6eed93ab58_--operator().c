/*
 * XREFs of _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x18030B62C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_81ba5af4621cc8b50470da6eed93ab58_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313780 (-Run@-$CTaskWrapper@V_lambda_81ba5af4621cc8b50470da6eed93ab58_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180315494 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1803267F4 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?SetLastQueryResponse@CImpressionData@@QEAAJPEBG@Z @ 0x1803297B4 (-SetLastQueryResponse@CImpressionData@@QEAAJPEBG@Z.c)
 */

void __fastcall lambda_81ba5af4621cc8b50470da6eed93ab58_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  unsigned __int16 **v3; // r8
  struct IStream v4; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-10h]
  struct CImpressionData *v7; // [rsp+50h] [rbp+10h] BYREF

  v4.__vftable = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  v2 = *(IStream **)(a1 + 8);
  v5 = -1LL;
  v6 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v2, &v4, v3) >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData(*(CConnectedSearchShellService **)a1, &v7) >= 0 )
      CImpressionData::SetLastQueryResponse(v7, (const unsigned __int16 *)v4.__vftable);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
}
