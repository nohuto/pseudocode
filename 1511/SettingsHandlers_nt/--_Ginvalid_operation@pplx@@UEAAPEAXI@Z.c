/*
 * XREFs of ??_Ginvalid_operation@pplx@@UEAAPEAXI@Z @ 0x18010A5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1invalid_operation@pplx@@UEAA@XZ @ 0x180109088 (--1invalid_operation@pplx@@UEAA@XZ.c)
 */

pplx::invalid_operation *__fastcall pplx::invalid_operation::`scalar deleting destructor'(
        pplx::invalid_operation *this,
        char a2)
{
  pplx::invalid_operation::~invalid_operation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
