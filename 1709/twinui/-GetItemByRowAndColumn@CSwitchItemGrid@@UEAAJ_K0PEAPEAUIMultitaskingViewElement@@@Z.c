/*
 * XREFs of ?GetItemByRowAndColumn@CSwitchItemGrid@@UEAAJ_K0PEAPEAUIMultitaskingViewElement@@@Z @ 0x1802FE060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::GetItemByRowAndColumn(
        CSwitchItemGrid *this,
        unsigned __int64 row,
        unsigned __int64 col,
        IMultitaskingViewElement **ppElement)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  long double highContrastOpacity; // rdx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppElement = 0LL;
  if ( row >= *(_QWORD *)&this->_metrics.scrollMetrics.borderWidth )
    return (unsigned int)-2147024809;
  v5 = 56 * row;
  highContrastOpacity = this->_metrics.scrollMetrics.backgroundOpacity.highContrastOpacity;
  if ( col >= *(_QWORD *)(*(_QWORD *)&highContrastOpacity + v5 + 32) )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IMultitaskingViewElement **))(*(_QWORD *)(*(_QWORD *)&highContrastOpacity
                                                                                                + v5
                                                                                                + 24)
                                                                                    + 8 * col))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&highContrastOpacity + v5 + 24) + 8 * col),
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
           ppElement);
    v4 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x45u, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v7);
  }
  return v4;
}
