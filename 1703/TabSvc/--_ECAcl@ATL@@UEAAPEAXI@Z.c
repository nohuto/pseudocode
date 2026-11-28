/*
 * XREFs of ??_ECAcl@ATL@@UEAAPEAXI@Z @ 0x180018F90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000AEC4 (--3@YAXPEAX@Z.c)
 */

void **__fastcall ATL::CAcl::`vector deleting destructor'(void **this, char a2)
{
  *this = &ATL::CAcl::`vftable';
  free(this[1]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
