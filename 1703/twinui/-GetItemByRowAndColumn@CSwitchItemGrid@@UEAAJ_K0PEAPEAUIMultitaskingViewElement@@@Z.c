/*
 * XREFs of ?GetItemByRowAndColumn@CSwitchItemGrid@@UEAAJ_K0PEAPEAUIMultitaskingViewElement@@@Z @ 0x18032A980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::GetItemByRowAndColumn(
        CSwitchItemGrid *this,
        unsigned __int64 row,
        unsigned __int64 col,
        IMultitaskingViewElement **ppElement)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppElement = 0LL;
  if ( row >= *(_QWORD *)&this->_metrics.scrollMetrics.margins.cxRightWidth )
    return (unsigned int)-2147024809;
  v5 = 56 * row;
  v6 = *(_QWORD *)&this->_metrics.scrollMetrics.borderWidth;
  if ( col >= *(_QWORD *)(v6 + v5 + 32) )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IMultitaskingViewElement **))(*(_QWORD *)(v6 + v5 + 24) + 8 * col))(
           *(_QWORD *)(*(_QWORD *)(v6 + v5 + 24) + 8 * col),
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
           ppElement);
    v4 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x45u, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v7);
  }
  return v4;
}
