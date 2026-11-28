/*
 * XREFs of ??_Gbad_lexical_cast@boost@@UEAAPEAXI@Z @ 0x1802C5F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

boost::bad_lexical_cast *__fastcall boost::bad_lexical_cast::`scalar deleting destructor'(
        boost::bad_lexical_cast *this,
        char a2)
{
  this->__vftable = (boost::bad_lexical_cast_vtbl *)boost::bad_lexical_cast::`vftable';
  bad_cast::~bad_cast(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
