/*
 * XREFs of ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x1803D6980
 * Callers:
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ @ 0x1801B9990 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ @ 0x1801B99A0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ @ 0x1801B99B0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ @ 0x1801B99C0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ @ 0x1801B99D0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ @ 0x1801B99E0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x1801B99F0 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall ATL::CComObject<CClientExtractIcon>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 64));
}
