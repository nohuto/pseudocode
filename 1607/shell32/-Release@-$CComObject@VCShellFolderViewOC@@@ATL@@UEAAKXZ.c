/*
 * XREFs of ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804C1FF0
 * Callers:
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x1801C00E0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x1801C00F0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x1801C0100 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x1801C0110 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x1801C0120 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x1801C0130 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x1801C0140 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x1801C0150 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x1801C0160 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x1801C0170 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x1801C0180 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x18034EA24 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804BDBB4 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CShellFolderViewOC>::Release(__int64 a1)
{
  void *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 296));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806BE598);
    if ( v1 )
      ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_1806BE598);
  }
  return v2;
}
