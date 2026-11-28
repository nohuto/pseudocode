/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x1803345B0
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ @ 0x18017A840 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ @ 0x18017A850 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ @ 0x18017A860 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ @ 0x18017A870 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ @ 0x18017A880 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ @ 0x18017A890 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x18017A8A0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x1803338C8 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::Release(__int64 a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*(_DWORD *)(a1 + 64))-- == 1;
  v2 = *(_DWORD *)(a1 + 64);
  if ( v1 )
  {
    _InterlockedIncrement(&dword_18070B988);
    if ( a1 )
      ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'((_QWORD *)a1);
    _InterlockedDecrement(&dword_18070B988);
  }
  return v2;
}
