/*
 * XREFs of ??_E?$CAnimationCallbackHandler@V_lambda_c66964d4c04018f15f5ab93036354322_@@V_lambda_6322593fd6617ded31d0a35e6b081f9a_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x180013460
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013240 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Details@WRL@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180014A04 (-InternalRelease@-$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_c66964d4c04018f15f5ab93036354322_,_lambda_6322593fd6617ded31d0a35e6b081f9a_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease(a1 + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
