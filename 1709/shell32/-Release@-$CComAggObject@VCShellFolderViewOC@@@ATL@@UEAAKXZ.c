/*
 * XREFs of ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x18043E960
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x18043A5B0 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::Release(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[2]-- == 1;
  v2 = a1[2];
  if ( v1 )
  {
    _InterlockedIncrement(&dword_1805F19B8);
    if ( a1 )
      ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(a1);
    _InterlockedDecrement(&dword_1805F19B8);
  }
  return v2;
}
