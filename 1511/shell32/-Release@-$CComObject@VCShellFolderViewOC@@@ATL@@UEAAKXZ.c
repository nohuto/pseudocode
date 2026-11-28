/*
 * XREFs of ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804BDE60
 * Callers:
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x180182DC0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x180182DD0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x180182DE0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x180182DF0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x180182E00 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x180182E10 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x180182E20 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x180182E30 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x180182E40 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x180182E50 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x180182E60 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804B9EA4 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CShellFolderViewOC>::Release(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[74]-- == 1;
  v2 = a1[74];
  if ( v1 )
  {
    _InterlockedIncrement(&dword_18070B988);
    if ( a1 )
      ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(a1);
    _InterlockedDecrement(&dword_18070B988);
  }
  return v2;
}
