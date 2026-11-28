/*
 * XREFs of ??_Gtoo_few_args@io@boost@@UEAAPEAXI@Z @ 0x1802706B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

boost::io::too_many_args *__fastcall boost::io::too_few_args::`scalar deleting destructor'(
        boost::io::too_many_args *this,
        char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
