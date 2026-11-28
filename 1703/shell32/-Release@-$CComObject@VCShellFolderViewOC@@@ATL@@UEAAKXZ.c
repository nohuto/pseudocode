/*
 * XREFs of ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x180441AD0
 * Callers:
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x18011D400 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x18011D410 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x18011D420 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x18011D430 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x18011D440 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x18011D450 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x18011D460 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x18011D470 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x18011D480 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x18011D490 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x18011D4A0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x180110868 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x18043D944 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CShellFolderViewOC>::Release(__int64 a1)
{
  void *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 296));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1805EE868);
    if ( v1 )
      ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_1805EE868);
  }
  return v2;
}
