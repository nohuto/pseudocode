/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ @ 0x180346890
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z @ 0x180345B98 (--_G-$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIconCB>::Release(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[2]-- == 1;
  v2 = a1[2];
  if ( v1 )
  {
    _InterlockedIncrement(&dword_1805F19B8);
    if ( a1 )
      ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(a1);
    _InterlockedDecrement(&dword_1805F19B8);
  }
  return v2;
}
