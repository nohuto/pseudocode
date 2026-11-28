/*
 * XREFs of ??1CCallerInformation@@QEAA@XZ @ 0x180371220
 * Callers:
 *     ??1CFilePicker@@UEAA@XZ @ 0x18037126C (--1CFilePicker@@UEAA@XZ.c)
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x180371364 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     __lambda_4409765e03769e21b498f9ed2fa703cf_::operator()_::_1_::dtor$1 @ 0x18037153F (__lambda_4409765e03769e21b498f9ed2fa703cf_--operator()_--_1_--dtor$1.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x1804178C0 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallerInformation::~CCallerInformation(CCallerInformation *this)
{
  CoTaskMemFree(this->pszPackageFullName);
  CoTaskMemFree(this->pszPackageFamilyName);
  CoTaskMemFree(this->pszSQMPackageName);
  CoTaskMemFree(this->pszAppId);
  CoTaskMemFree(this->pszAppUserModelId);
  CoTaskMemFree(this->pszProcessImageName);
}
