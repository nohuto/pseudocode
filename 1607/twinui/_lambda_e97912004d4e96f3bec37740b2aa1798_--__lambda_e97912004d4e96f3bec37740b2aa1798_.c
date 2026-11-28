/*
 * XREFs of _lambda_e97912004d4e96f3bec37740b2aa1798_::__lambda_e97912004d4e96f3bec37740b2aa1798_ @ 0x180274970
 * Callers:
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_a5c2f9757d42becb7fc0bd2f77561c51____::_1_::dtor$2 @ 0x1801F23F7 (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_a5c2f9757d42becb7fc0bd2f775_ea_1801F23F7.c)
 *     _CFrameApplicationPresentation::SynchronizeWindowTitleAndButtons_::_1_::dtor$4 @ 0x1801F2481 (_CFrameApplicationPresentation--SynchronizeWindowTitleAndButtons_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_e97912004d4e96f3bec37740b2aa1798_::__lambda_e97912004d4e96f3bec37740b2aa1798_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  return Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(a1);
}
