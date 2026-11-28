/*
 * XREFs of ??_Gtoo_few_args@io@boost@@UEAAPEAXI@Z @ 0x180128660
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception@@UEAA@XZ_0 @ 0x180019808 (--1exception@@UEAA@XZ_0.c)
 */

boost::io::too_few_args *__fastcall boost::io::too_few_args::`scalar deleting destructor'(
        boost::io::too_few_args *this,
        char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
