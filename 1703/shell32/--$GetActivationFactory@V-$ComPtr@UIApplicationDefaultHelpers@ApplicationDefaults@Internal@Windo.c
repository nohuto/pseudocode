/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18023F664
 * Callers:
 *     _lambda_3e7d208dd5907c089a9225c0f4a0bf4d_::operator() @ 0x180110604 (_lambda_3e7d208dd5907c089a9225c0f4a0bf4d_--operator().c)
 *     _lambda_da2f78d49cab88db9a414f4572ab31f3_::operator() @ 0x18011071C (_lambda_da2f78d49cab88db9a414f4572ab31f3_--operator().c)
 *     _lambda_9cc7afe8f00d88d3b79338b8de5bc3a6_::operator() @ 0x1802789F0 (_lambda_9cc7afe8f00d88d3b79338b8de5bc3a6_--operator().c)
 *     _lambda_d866bf5e9eae9d6560ab5f823d16c77a_::operator() @ 0x1803F3AF8 (_lambda_d866bf5e9eae9d6560ab5f823d16c77a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_53bfea3d_86f7_48b5_af54_2130b3727357, a2);
}
