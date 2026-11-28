/*
 * XREFs of ??_GCComTaskContext@@UEAAPEAXI@Z @ 0x18044F960
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CComTaskContext *__fastcall CComTaskContext::`scalar deleting destructor'(CComTaskContext *this, char a2)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
