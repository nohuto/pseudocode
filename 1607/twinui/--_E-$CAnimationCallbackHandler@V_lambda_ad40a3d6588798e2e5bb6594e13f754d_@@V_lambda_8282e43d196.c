/*
 * XREFs of ??_E?$CAnimationCallbackHandler@V_lambda_ad40a3d6588798e2e5bb6594e13f754d_@@V_lambda_8282e43d19605b8bda0fa017156e9de9_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x1800132F0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013240 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Details@WRL@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180014A04 (-InternalRelease@-$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_DWORD *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_ad40a3d6588798e2e5bb6594e13f754d_,_lambda_8282e43d19605b8bda0fa017156e9de9_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease(a1 + 6);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
