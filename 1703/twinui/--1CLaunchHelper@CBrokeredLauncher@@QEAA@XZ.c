/*
 * XREFs of ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1801C3EF8
 * Callers:
 *     __lambda_122af858cc2621823f08b8bdcc255416_::operator()_::_1_::dtor$7 @ 0x1801C4520 (__lambda_122af858cc2621823f08b8bdcc255416_--operator()_--_1_--dtor$7.c)
 *     __lambda_1cee751240d47cf64d575ab2c44c9828_::operator()_::_1_::dtor$7 @ 0x1801C48FA (__lambda_1cee751240d47cf64d575ab2c44c9828_--operator()_--_1_--dtor$7.c)
 *     __lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::operator()_::_1_::dtor$2 @ 0x1801C4B04 (__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--operator()_--_1_--dtor$2.c)
 *     __lambda_728d5297bcc969e7d53bc56e0e6c11ce_::operator()_::_1_::dtor$4 @ 0x1801C4D9E (__lambda_728d5297bcc969e7d53bc56e0e6c11ce_--operator()_--_1_--dtor$4.c)
 *     __lambda_74260a41db067705653f506b2f99db63_::operator()_::_1_::dtor$1 @ 0x1801C4F0B (__lambda_74260a41db067705653f506b2f99db63_--operator()_--_1_--dtor$1.c)
 *     __lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::operator()_::_1_::dtor$4 @ 0x1801C51A4 (__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(CBrokeredLauncher::CLaunchHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFallbackUri);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_pOptions);
}
