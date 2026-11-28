/*
 * XREFs of ?AddRef@?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAKXZ @ 0x1802522E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTrustedCertificateList>::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 8), a2);
}
