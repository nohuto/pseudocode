/*
 * XREFs of ?SafeDecrementReference@CComMultiThreadModel@ATL@@SAKPEAJ@Z @ 0x1802ACA34
 * Callers:
 *     ?Release@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ @ 0x1802A5210 (-Release@-$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCOperator@@@ATL@@UEAAKXZ @ 0x1802AC960 (-Release@-$CComObject@VCOperator@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCConnectionInfoList@@@ATL@@UEAAKXZ @ 0x1802AFCC0 (-Release@-$CComObject@VCConnectionInfoList@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCConnectionInfo@@@ATL@@UEAAKXZ @ 0x1802B1510 (-Release@-$CComObject@VCConnectionInfo@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCTrustedCertificate@@@ATL@@UEAAKXZ @ 0x1802B2110 (-Release@-$CComObject@VCTrustedCertificate@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CComMultiThreadModel::SafeDecrementReference(int *a1)
{
  return ATL::SafeDecrementReferenceMultiThread(a1);
}
