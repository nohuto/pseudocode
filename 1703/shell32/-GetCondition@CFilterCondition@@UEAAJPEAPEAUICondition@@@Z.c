/*
 * XREFs of ?GetCondition@CFilterCondition@@UEAAJPEAPEAUICondition@@@Z @ 0x1801A3240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::GetCondition(CFilterCondition *this, struct ICondition **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct ICondition **))this + 8))(
           *((_QWORD *)this + 8),
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a2);
}
