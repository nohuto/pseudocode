/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180240690
 * Callers:
 *     _lambda_a69c6f79c45574bc75c930377adb5955_::operator() @ 0x18010D67C (_lambda_a69c6f79c45574bc75c930377adb5955_--operator().c)
 *     _lambda_d19bdc2cc94acaa93a5c9467144be4aa_::operator() @ 0x18010D794 (_lambda_d19bdc2cc94acaa93a5c9467144be4aa_--operator().c)
 *     _lambda_cc8a184fdc36d30dca4ef33efcbeeaa3_::operator() @ 0x1803F65C8 (_lambda_cc8a184fdc36d30dca4ef33efcbeeaa3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_d06fef61_dfd7_4188_ad8a_b5b7900fae8f, a2);
}
