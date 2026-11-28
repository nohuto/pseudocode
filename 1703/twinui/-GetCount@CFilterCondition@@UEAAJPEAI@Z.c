/*
 * XREFs of ?GetCount@CFilterCondition@@UEAAJPEAI@Z @ 0x1801D5A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::GetCount(CFilterCondition *this, unsigned int *pcFilters)
{
  ICondition *pc; // r8
  unsigned int v3; // eax

  pc = this->_pc;
  v3 = 0;
  if ( pc )
    v3 = (unsigned int)pc->__vftable;
  *pcFilters = v3;
  return 0LL;
}
