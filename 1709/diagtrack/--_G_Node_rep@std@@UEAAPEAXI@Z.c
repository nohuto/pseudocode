/*
 * XREFs of ??_G_Node_rep@std@@UEAAPEAXI@Z @ 0x180189570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

std::_Node_rep *__fastcall std::_Node_rep::`scalar deleting destructor'(std::_Node_rep *this, char a2)
{
  *(_QWORD *)this = &std::_Node_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
