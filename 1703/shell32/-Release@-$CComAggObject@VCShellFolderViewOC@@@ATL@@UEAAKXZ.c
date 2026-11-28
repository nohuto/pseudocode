/*
 * XREFs of ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804419F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x180110868 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x18043D7D0 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::Release(__int64 a1)
{
  void *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1805EE868);
    if ( v1 )
      ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_1805EE868);
  }
  return v2;
}
