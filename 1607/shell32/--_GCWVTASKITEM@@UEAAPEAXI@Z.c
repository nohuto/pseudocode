/*
 * XREFs of ??_GCWVTASKITEM@@UEAAPEAXI@Z @ 0x1802C5450
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CWVTASKITEM *__fastcall CWVTASKITEM::`scalar deleting destructor'(CWVTASKITEM *this, char a2)
{
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
