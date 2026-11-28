/*
 * XREFs of ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x180347570
 * Callers:
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ @ 0x180118870 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ @ 0x180118880 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ @ 0x180118890 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ @ 0x1801188A0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ @ 0x1801188B0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ @ 0x1801188C0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x1801188D0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 64));
}
