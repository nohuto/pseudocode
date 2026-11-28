/*
 * XREFs of ??_GCCscComTaskContext@@UEAAPEAXI@Z @ 0x1804FC5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCscComTaskContext *__fastcall CCscComTaskContext::`scalar deleting destructor'(CCscComTaskContext *this, char a2)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
