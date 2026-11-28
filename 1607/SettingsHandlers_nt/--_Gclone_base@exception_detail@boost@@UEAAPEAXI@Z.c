/*
 * XREFs of ??_Gclone_base@exception_detail@boost@@UEAAPEAXI@Z @ 0x18026AAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

boost::exception_detail::clone_base *__fastcall boost::exception_detail::clone_base::`scalar deleting destructor'(
        boost::exception_detail::clone_base *this,
        char a2)
{
  *(_QWORD *)this = &boost::exception_detail::clone_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
