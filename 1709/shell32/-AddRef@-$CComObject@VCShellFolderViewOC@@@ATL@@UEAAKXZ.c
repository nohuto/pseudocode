/*
 * XREFs of ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1800D3BF0
 * Callers:
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x18011D8F0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x18011D900 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x18011D910 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x18011D920 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x18011D930 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x18011D940 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x18011D950 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x18011D960 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x18011D970 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x18011D980 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x18011D990 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CShellFolderViewOC>::AddRef(__int64 a1)
{
  return (unsigned int)++*(_DWORD *)(a1 + 296);
}
