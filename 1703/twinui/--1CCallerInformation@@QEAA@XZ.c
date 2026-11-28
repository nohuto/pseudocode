/*
 * XREFs of ??1CCallerInformation@@QEAA@XZ @ 0x1803A6990
 * Callers:
 *     ??1CFilePicker@@UEAA@XZ @ 0x1803A69DC (--1CFilePicker@@UEAA@XZ.c)
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x1803A6B00 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     __lambda_4409765e03769e21b498f9ed2fa703cf_::operator()_::_1_::dtor$1 @ 0x1803A6CDB (__lambda_4409765e03769e21b498f9ed2fa703cf_--operator()_--_1_--dtor$1.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x180452B30 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ.c)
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
