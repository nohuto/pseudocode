/*
 * XREFs of ?uflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAHXZ @ 0x1802D04D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::streambuf::uflow(std::streambuf *this)
{
  int v2; // eax
  unsigned int v3; // edx
  char **IGnext; // rcx
  char *v5; // rdx

  v2 = this->underflow(this);
  v3 = -1;
  if ( v2 != -1 )
  {
    --*this->_IGcount;
    IGnext = this->_IGnext;
    v5 = (*IGnext)++;
    return (unsigned __int8)*v5;
  }
  return v3;
}
