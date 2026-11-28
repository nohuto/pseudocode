/*
 * XREFs of ??_G?$CComTask@VCCscComTaskContext@@@@UEAAPEAXI@Z @ 0x180298C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CComTask<CCscComTaskContext>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
