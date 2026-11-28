/*
 * XREFs of ??_G_System_error@std@@UEAAPEAXI@Z @ 0x1800805D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception@std@@UEAA@XZ @ 0x18004A5AC (--1exception@std@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

std::_System_error *__fastcall std::_System_error::`scalar deleting destructor'(std::_System_error *this, char a2)
{
  std::exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
