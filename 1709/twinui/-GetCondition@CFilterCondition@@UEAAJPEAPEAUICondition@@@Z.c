/*
 * XREFs of ?GetCondition@CFilterCondition@@UEAAJPEAPEAUICondition@@@Z @ 0x1801B44B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::GetCondition(CFilterCondition *this, ICondition **ppc)
{
  return ((__int64 (__fastcall *)(ICondition *, GUID *, ICondition **))this->_pc->QueryInterface)(
           this->_pc,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           ppc);
}
