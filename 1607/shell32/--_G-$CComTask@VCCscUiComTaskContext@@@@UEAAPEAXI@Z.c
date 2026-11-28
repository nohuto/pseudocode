/*
 * XREFs of ??_G?$CComTask@VCCscUiComTaskContext@@@@UEAAPEAXI@Z @ 0x18044F9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CComTask<CCscUiComTaskContext>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CComTask<CCscUiComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
