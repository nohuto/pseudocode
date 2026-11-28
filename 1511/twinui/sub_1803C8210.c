/*
 * XREFs of sub_1803C8210 @ 0x1803C8210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEF1C @ 0x1800AEF1C (sub_1800AEF1C.c)
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 *     sub_1800AF0DC @ 0x1800AF0DC (sub_1800AF0DC.c)
 *     sub_1800AF1CC @ 0x1800AF1CC (sub_1800AF1CC.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C7620 @ 0x1803C7620 (sub_1803C7620.c)
 */

LRESULT __fastcall sub_1803C8210(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  _QWORD *v8; // rax
  LONG_PTR WindowLongPtrW; // rax
  __int64 v10; // rdi
  _QWORD v12[40]; // [rsp+20h] [rbp-188h] BYREF

  if ( Msg == 6 && (_WORD)wParam == 1 )
  {
    v8 = sub_1800AF43C();
    sub_1800AF1CC((__int64)v12, v8[1], (__int64)"ActivateHoldingTankWindow");
    v12[0] = off_180680D78;
    sub_1803C7620((__int64)v12);
    WindowLongPtrW = GetWindowLongPtrW(hWnd, Msg - 27);
    if ( WindowLongPtrW )
    {
      v10 = *(_QWORD *)(WindowLongPtrW + 16);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 104LL))(v10);
    }
    sub_1800AF0DC((__int64)v12);
    v12[0] = off_180680D78;
    sub_1800AEFD0(v12);
    sub_1800AEF1C((__int64)v12);
  }
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
