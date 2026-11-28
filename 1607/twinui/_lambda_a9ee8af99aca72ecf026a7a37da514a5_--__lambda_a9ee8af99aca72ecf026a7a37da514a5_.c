/*
 * XREFs of _lambda_a9ee8af99aca72ecf026a7a37da514a5_::__lambda_a9ee8af99aca72ecf026a7a37da514a5_ @ 0x1802749E8
 * Callers:
 *     _CIAMGlobals::QueueViewManagementTask__lambda_9f71eda36ca10b7a9df05b3a31bdd31f____::_1_::dtor$2 @ 0x1801F6A07 (_CIAMGlobals--QueueViewManagementTask__lambda_9f71eda36ca10b7a9df05b3a31bdd31f____--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_a9ee8af99aca72ecf026a7a37da514a5_::__lambda_a9ee8af99aca72ecf026a7a37da514a5_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
