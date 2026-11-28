/*
 * XREFs of ??1CCallerInformation@@QEAA@XZ @ 0x18048C9AC
 * Callers:
 *     _CFilePicker::CFilePicker_::_1_::dtor$2 @ 0x18048C2AA (_CFilePicker--CFilePicker_--_1_--dtor$2.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x18048C9FC (--1CFilePicker@@UEAA@XZ.c)
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x18048CBB8 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     __lambda_4409765e03769e21b498f9ed2fa703cf_::operator()_::_1_::dtor$1 @ 0x18048CDB9 (__lambda_4409765e03769e21b498f9ed2fa703cf_--operator()_--_1_--dtor$1.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x180523590 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallerInformation::~CCallerInformation(LPVOID *this)
{
  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
}
