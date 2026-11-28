/*
 * XREFs of ?OnCreated@CFilterControl@@UEAAJXZ @ 0x1801D5F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x18018C138 (-_AddPropCtrlText@CFilterControl@@AEAAXXZ.c)
 */

__int64 __fastcall CFilterControl::OnCreated(CFilterControl *this)
{
  CFilterControl::_AddPropCtrlText((CFilterControl *)((char *)this - 8));
  return 0LL;
}
