/*
 * XREFs of ?CommitCurrentPlacement@WindowArrangementView@@UEAAJXZ @ 0x180467520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180467580 (-CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::CommitCurrentPlacement(WindowArrangementView *this)
{
  __int64 v2; // rcx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  WindowArrangementViewDragData::DropLocation v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)&this->gap38;
  if ( !v2 )
  {
    v3 = -2147019873;
    v4 = 538;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v3);
    return (unsigned int)v3;
  }
  v5 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
  v3 = WindowArrangementView::CommitPlaceModeTap((WindowArrangementView *)((char *)this - 40), v5);
  if ( v3 < 0 )
  {
    v4 = 539;
    goto LABEL_5;
  }
  return (unsigned int)v3;
}
