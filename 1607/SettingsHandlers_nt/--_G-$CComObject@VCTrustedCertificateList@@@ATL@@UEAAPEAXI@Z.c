/*
 * XREFs of ??_G?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAPEAXI@Z @ 0x1802AFF70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCTrustedCertificateList@@@ATL@@UEAA@XZ @ 0x1802AFE20 (--1-$CComObject@VCTrustedCertificateList@@@ATL@@UEAA@XZ.c)
 */

CTrustedCertificateList *__fastcall ATL::CComObject<CTrustedCertificateList>::`scalar deleting destructor'(
        CTrustedCertificateList *a1,
        char a2)
{
  ATL::CComObject<CTrustedCertificateList>::~CComObject<CTrustedCertificateList>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
