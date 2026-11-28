/*
 * XREFs of ??_Gexception@std@@UEAAPEAXI@Z @ 0x180080610
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception@std@@UEAA@XZ @ 0x18004A5AC (--1exception@std@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

std::exception *__fastcall std::exception::`scalar deleting destructor'(std::exception *this, char a2)
{
  std::exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
