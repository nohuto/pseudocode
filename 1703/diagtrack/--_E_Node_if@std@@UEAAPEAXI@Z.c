/*
 * XREFs of ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x1801763E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x180179500 (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 */

std::_Node_if *__fastcall std::_Node_if::`vector deleting destructor'(std::_Node_if *this, char a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // rax
  struct std::_Node_base *v6; // rcx

  v2 = *((_QWORD *)this + 5);
  *(_QWORD *)this = &std::_Node_if::`vftable';
  while ( v2 )
  {
    v5 = (_QWORD *)(v2 + 40);
    v6 = (struct std::_Node_base *)v2;
    v2 = *(_QWORD *)(v2 + 40);
    *v5 = 0LL;
    std::_Destroy_node(v6, *((struct std::_Node_base **)this + 4));
  }
  *(_QWORD *)this = &std::_Node_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
