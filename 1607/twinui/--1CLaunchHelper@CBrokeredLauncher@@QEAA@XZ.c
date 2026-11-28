/*
 * XREFs of ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1802CB644
 * Callers:
 *     _lambda_07ac66bd377c69e90a45571538176664_::operator() @ 0x1802CB820 (_lambda_07ac66bd377c69e90a45571538176664_--operator().c)
 *     __lambda_07ac66bd377c69e90a45571538176664_::operator()_::_1_::dtor$1 @ 0x1802CB968 (__lambda_07ac66bd377c69e90a45571538176664_--operator()_--_1_--dtor$1.c)
 *     _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::operator() @ 0x1802CB97C (_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--operator().c)
 *     __lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::operator()_::_1_::dtor$2 @ 0x1802CBAEB (__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--operator()_--_1_--dtor$2.c)
 *     _lambda_3db657fc9bb01e9bd159befc540be7c5_::operator() @ 0x1802CBB00 (_lambda_3db657fc9bb01e9bd159befc540be7c5_--operator().c)
 *     __lambda_3db657fc9bb01e9bd159befc540be7c5_::operator()_::_1_::dtor$7 @ 0x1802CBEAB (__lambda_3db657fc9bb01e9bd159befc540be7c5_--operator()_--_1_--dtor$7.c)
 *     _lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator() @ 0x1802CBEC0 (_lambda_3fcdb09b0b15e9cfca21106f90baa820_--operator().c)
 *     __lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator()_::_1_::dtor$7 @ 0x1802CC26B (__lambda_3fcdb09b0b15e9cfca21106f90baa820_--operator()_--_1_--dtor$7.c)
 *     _lambda_f0675afadab93eb0308d9816c83cddb5_::operator() @ 0x1802CC310 (_lambda_f0675afadab93eb0308d9816c83cddb5_--operator().c)
 *     __lambda_f0675afadab93eb0308d9816c83cddb5_::operator()_::_1_::dtor$4 @ 0x1802CC571 (__lambda_f0675afadab93eb0308d9816c83cddb5_--operator()_--_1_--dtor$4.c)
 *     _lambda_f1ff091153a998017ed5ad603ecc5a9a_::operator() @ 0x1802CC584 (_lambda_f1ff091153a998017ed5ad603ecc5a9a_--operator().c)
 *     __lambda_f1ff091153a998017ed5ad603ecc5a9a_::operator()_::_1_::dtor$4 @ 0x1802CC7E4 (__lambda_f1ff091153a998017ed5ad603ecc5a9a_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(CBrokeredLauncher::CLaunchHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
