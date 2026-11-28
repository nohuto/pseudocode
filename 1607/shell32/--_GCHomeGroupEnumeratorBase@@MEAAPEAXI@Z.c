/*
 * XREFs of ??_GCHomeGroupEnumeratorBase@@MEAAPEAXI@Z @ 0x18038CAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CHomeGroupEnumeratorBase *__fastcall CHomeGroupEnumeratorBase::`scalar deleting destructor'(
        CHomeGroupEnumeratorBase *this,
        char a2)
{
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
