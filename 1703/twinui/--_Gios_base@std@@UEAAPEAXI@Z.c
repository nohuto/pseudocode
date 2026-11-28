/*
 * XREFs of ??_Gios_base@std@@UEAAPEAXI@Z @ 0x180270400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1801000DC (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

std::ios *__fastcall std::ios_base::`scalar deleting destructor'(std::ios *this, char a2)
{
  this->__vftable = (std::ios_vtbl *)std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
