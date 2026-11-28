/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x18029B730
 * Callers:
 *     <none>
 * Callees:
 *     ??1Exception@bond@@UEAA@XZ @ 0x180299E30 (--1Exception@bond@@UEAA@XZ.c)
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
