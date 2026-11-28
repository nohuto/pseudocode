/*
 * XREFs of ?SafeDecrementReference@CComMultiThreadModel@ATL@@SAKPEAJ@Z @ 0x18004034C
 * Callers:
 *     ?Release@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ @ 0x180247940 (-Release@-$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCOperator@@@ATL@@UEAAKXZ @ 0x18024ED20 (-Release@-$CComObject@VCOperator@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCConnectionInfoList@@@ATL@@UEAAKXZ @ 0x180252770 (-Release@-$CComObject@VCConnectionInfoList@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCConnectionInfo@@@ATL@@UEAAKXZ @ 0x180253730 (-Release@-$CComObject@VCConnectionInfo@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCTrustedCertificate@@@ATL@@UEAAKXZ @ 0x1802542E0 (-Release@-$CComObject@VCTrustedCertificate@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CComMultiThreadModel::SafeDecrementReference(int *a1)
{
  return ATL::SafeDecrementReferenceMultiThread(a1);
}
