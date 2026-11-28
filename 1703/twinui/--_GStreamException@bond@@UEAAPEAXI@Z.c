/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x1802C5F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1Exception@bond@@UEAA@XZ @ 0x1802C4700 (--1Exception@bond@@UEAA@XZ.c)
 */

bond::StreamException *__fastcall bond::StreamException::`scalar deleting destructor'(
        bond::StreamException *this,
        char a2)
{
  bond::Exception::~Exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
