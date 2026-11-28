/*
 * XREFs of ??_ESC_DRIVE@@UEAAPEAXI@Z @ 0x1C000DC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SC_DRIVE *__fastcall SC_DRIVE::`vector deleting destructor'(SC_DRIVE *this, char a2)
{
  *(_QWORD *)this = &SC_DRIVE::`vftable';
  if ( (a2 & 1) != 0 )
    ExFreePoolWithTag(this, 0);
  return this;
}
