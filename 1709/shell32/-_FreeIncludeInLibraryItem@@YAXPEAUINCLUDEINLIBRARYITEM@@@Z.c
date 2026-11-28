/*
 * XREFs of ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x18045AB20
 * Callers:
 *     ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x180459260 (--_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x18045AD50 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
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
