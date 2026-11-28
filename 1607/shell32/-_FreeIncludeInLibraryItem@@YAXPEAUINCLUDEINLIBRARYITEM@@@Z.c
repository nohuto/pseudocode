/*
 * XREFs of ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x1804D6BFC
 * Callers:
 *     ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x1804D53C8 (--_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1804D6E34 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _FreeIncludeInLibraryItem(LPVOID *hMem)
{
  if ( hMem )
  {
    CoTaskMemFree(hMem[2]);
    DeleteObject(hMem[3]);
    LocalFree(hMem);
  }
}
