/*
 * XREFs of ??_ESC_DRIVE@@UEAAPEAXI@Z @ 0x1C000ACC0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreePool@SC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C0016E3C (-FreePool@SC_ENVIRONMENT@@SAXPEAX@Z.c)
 */

SC_DRIVE *__fastcall SC_DRIVE::`vector deleting destructor'(SC_DRIVE *this, char a2)
{
  *(_QWORD *)this = &SC_DRIVE::`vftable';
  if ( (a2 & 1) != 0 )
    SC_ENVIRONMENT::FreePool(this);
  return this;
}
