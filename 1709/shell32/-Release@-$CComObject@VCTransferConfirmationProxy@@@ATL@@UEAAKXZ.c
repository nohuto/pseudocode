/*
 * XREFs of ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x18033B410
 * Callers:
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ @ 0x180118E30 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::Release(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[4]-- == 1;
  v2 = a1[4];
  if ( v1 )
  {
    _InterlockedIncrement(&dword_1805F19B8);
    if ( a1 )
    {
      a1[4] = 1;
      *(_QWORD *)a1 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
      *((_QWORD *)a1 + 1) = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
      _InterlockedDecrement(&dword_1805F19B8);
      *(_QWORD *)a1 = &CTransferConfirmationProxy::`vftable'{for `ITransferConfirmation'};
      *((_QWORD *)a1 + 1) = &CTransferConfirmationProxy::`vftable'{for `IConfirmationDetails'};
      CZeroInitNew::operator delete(a1);
    }
    _InterlockedDecrement(&dword_1805F19B8);
  }
  return v2;
}
