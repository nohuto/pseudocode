/*
 * XREFs of ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1801A18C4
 * Callers:
 *     __lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator()_::_1_::dtor$7 @ 0x1801A20DE (__lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator()_--_1_--dtor$7.c)
 *     __lambda_05e79d7f12573bc3daeb05cdbb7663a4_::operator()_::_1_::dtor$4 @ 0x1801A23CD (__lambda_05e79d7f12573bc3daeb05cdbb7663a4_--operator()_--_1_--dtor$4.c)
 *     __lambda_30e42324c814e2e1385d83f1852056a1_::operator()_::_1_::dtor$2 @ 0x1801A25D7 (__lambda_30e42324c814e2e1385d83f1852056a1_--operator()_--_1_--dtor$2.c)
 *     __lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator()_::_1_::dtor$7 @ 0x1801A29D4 (__lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator()_--_1_--dtor$7.c)
 *     __lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator()_::_1_::dtor$4 @ 0x1801A2D47 (__lambda_73e619abd3ea6bf9c419d8bc954d0f15_--operator()_--_1_--dtor$4.c)
 *     __lambda_d838e472a86289f86eb0de5f3333b8bf_::operator()_::_1_::dtor$1 @ 0x1801A2ECA (__lambda_d838e472a86289f86eb0de5f3333b8bf_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(CBrokeredLauncher::CLaunchHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFallbackUri);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_pOptions);
}
