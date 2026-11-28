/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x1800CA8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1invalid_operation@pplx@@UEAA@XZ @ 0x1800C9EBC (--1invalid_operation@pplx@@UEAA@XZ.c)
 */

void **__fastcall bond::StreamException::`scalar deleting destructor'(void **this, char a2)
{
  pplx::invalid_operation::~invalid_operation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
