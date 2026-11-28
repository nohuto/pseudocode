/*
 * XREFs of ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x1805337C0
 * Callers:
 *     ?BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18052F8F0 (-BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?OnPointerUp@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z @ 0x180531460 (-OnPointerUp@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z.c)
 *     ?OnPointerUpdate@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z @ 0x1805314E0 (-OnPointerUpdate@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z.c)
 *     ?Run@?$CTaskWrapper@AEAV_lambda_d92dfddc3dfed8d7734f80921c757381_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180531BF0 (-Run@-$CTaskWrapper@AEAV_lambda_d92dfddc3dfed8d7734f80921c757381_@@@ComTaskPool@Internal@Windows.c)
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x180532250 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDragVisual@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180532FEC (-UpdateDragVisual@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x18053303C (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 */

__int64 __fastcall WindowArrangementView::UpdateView(__int64 a1, _QWORD *a2, char a3)
{
  int updated; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  unsigned int v10[6]; // [rsp+20h] [rbp-58h] BYREF
  int v11[6]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 291) )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), v11);
    updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), a2);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 1210LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)updated);
      return v7;
    }
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), v10);
    if ( (a3 & 1) == 0 && v11[0] != v10[0] )
    {
      updated = WindowArrangementView::UpdateDragVisual(a1, v10[0]);
      v7 = updated;
      if ( updated < 0 )
      {
        v8 = 1220LL;
        goto LABEL_4;
      }
      updated = WindowArrangementView::UpdateDropFeedback(a1, v10[0], v11[0]);
      v7 = updated;
      if ( updated < 0 )
      {
        v8 = 1221LL;
        goto LABEL_4;
      }
      if ( v10[0] <= 1 )
        *(_BYTE *)(a1 + 288) = 1;
    }
  }
  *(_QWORD *)(a1 + 136) = *a2;
  return 0LL;
}
