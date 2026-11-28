/*
 * XREFs of ?SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z @ 0x18042F590
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x180141C28 (-Reset@GridLayout@@QEAAXXZ.c)
 *     ??$_ForEachGridItem@V_lambda_994325c3b22a1663c26f656e6d8d432d_@@@CSwitchItemGrid@@AEAAJAEBV_lambda_994325c3b22a1663c26f656e6d8d432d_@@@Z @ 0x18042EB28 (--$_ForEachGridItem@V_lambda_994325c3b22a1663c26f656e6d8d432d_@@@CSwitchItemGrid@@AEAAJAEBV_lamb.c)
 */

void __fastcall CSwitchItemGrid::SetHostMonitorSize(CSwitchItemGrid *this, const struct Geometry::CSize *a2)
{
  const struct Geometry::CSize *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 160) != *(_DWORD *)a2 || *((_DWORD *)this + 161) != *((_DWORD *)a2 + 1) )
  {
    *((_QWORD *)this + 80) = *(_QWORD *)a2;
    GridLayout::Reset((CSwitchItemGrid *)((char *)this + 560));
    v4 = a2;
    CSwitchItemGrid::_ForEachGridItem<_lambda_994325c3b22a1663c26f656e6d8d432d_>((__int64)this - 200, &v4);
  }
}
