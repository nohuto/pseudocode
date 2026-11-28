/*
 * XREFs of ??_E?$CComObject@VCTrustedCertificate@@@ATL@@UEAAPEAXI@Z @ 0x1802B1B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ @ 0x1802B19E4 (--1-$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ.c)
 */

CTrustedCertificate *__fastcall ATL::CComObject<CTrustedCertificate>::`vector deleting destructor'(
        CTrustedCertificate *a1,
        char a2)
{
  ATL::CComObject<CTrustedCertificate>::~CComObject<CTrustedCertificate>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
