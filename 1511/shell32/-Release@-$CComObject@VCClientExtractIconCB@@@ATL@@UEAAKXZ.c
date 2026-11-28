/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ @ 0x1803345F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z @ 0x180333958 (--_G-$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIconCB>::Release(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[2]-- == 1;
  v2 = a1[2];
  if ( v1 )
  {
    _InterlockedIncrement(&dword_18070B988);
    if ( a1 )
      ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(a1);
    _InterlockedDecrement(&dword_18070B988);
  }
  return v2;
}
