/*
 * XREFs of ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z @ 0x1803D6948
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ @ 0x1803D7560 (-Release@-$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_DWORD *__fastcall ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(_DWORD *a1)
{
  a1[2] = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  _InterlockedDecrement(&dword_1806BE598);
  CZeroInitNew::operator delete(a1);
  return a1;
}
