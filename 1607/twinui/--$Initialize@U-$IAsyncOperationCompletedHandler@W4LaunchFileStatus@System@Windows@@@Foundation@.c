/*
 * XREFs of ??$Initialize@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@Internal@Windows@@QEAAJPEAU?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@2@@Z @ 0x1802C649C
 * Callers:
 *     ?PutOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAU?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1802D2930 (-PutOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>>::Initialize<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>>(
        __int64 *a1,
        IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_4b8472dd_edaa_5cda_9eee_d23495e32e9e,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v5 = (IAgileReference *)*a1;
      *a1 = (__int64)ppAgileReference;
      ppAgileReference = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
