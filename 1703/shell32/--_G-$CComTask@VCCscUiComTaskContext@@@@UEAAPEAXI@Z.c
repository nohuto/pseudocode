/*
 * XREFs of ??_G?$CComTask@VCCscUiComTaskContext@@@@UEAAPEAXI@Z @ 0x1803BD240
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CComTask<CCscUiComTaskContext>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CComTask<CCscUiComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
