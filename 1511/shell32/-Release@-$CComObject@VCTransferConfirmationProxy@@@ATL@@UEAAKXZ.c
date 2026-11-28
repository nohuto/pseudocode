/*
 * XREFs of ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x180380EF0
 * Callers:
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ @ 0x18017BA00 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ.c)
 * Callees:
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z @ 0x180380A50 (--_G-$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::Release(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[4]-- == 1;
  v2 = a1[4];
  if ( v1 )
  {
    _InterlockedIncrement(&dword_18070B988);
    if ( a1 )
      ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(a1);
    _InterlockedDecrement(&dword_18070B988);
  }
  return v2;
}
