/*
 * XREFs of ??_G_Iostream_error_category@std@@UEAAPEAXI@Z @ 0x180196890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::error_category *__fastcall std::_Iostream_error_category::`scalar deleting destructor'(
        std::error_category *this,
        char a2)
{
  this->__vftable = (std::error_category_vtbl *)std::error_category::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
