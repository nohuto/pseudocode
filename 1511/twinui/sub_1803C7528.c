/*
 * XREFs of sub_1803C7528 @ 0x1803C7528
 * Callers:
 *     sub_1803C4F7C @ 0x1803C4F7C (sub_1803C4F7C.c)
 * Callees:
 *     sub_1800AEF1C @ 0x1800AEF1C (sub_1800AEF1C.c)
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 *     sub_1800AF0DC @ 0x1800AF0DC (sub_1800AF0DC.c)
 *     sub_1800AF1CC @ 0x1800AF1CC (sub_1800AF1CC.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 *     sub_1803C7778 @ 0x1803C7778 (sub_1803C7778.c)
 */

__int64 __fastcall sub_1803C7528(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // r9
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  v2 = sub_1800AF43C();
  sub_1800AF1CC((__int64)v5, v2[1], (__int64)"DestroyHoldingTankWindow");
  v5[0] = off_180680D90;
  sub_1803C7778(v5);
  if ( *(_QWORD *)a1 )
  {
    SetLastError(0);
    if ( !SetWindowLongPtrW(*(HWND *)a1, -21, 0LL) && GetLastError() )
      sub_18022C430((int)retaddr, 62, (int)"shell\\twinui\\launcher\\valance\\lib\\focusholdingtank.cpp", v3);
    DestroyWindow(*(HWND *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  sub_1800AF0DC((__int64)v5);
  v5[0] = off_180680D90;
  sub_1800AEFD0(v5);
  sub_1800AEF1C((__int64)v5);
  return sub_1800CA7D0((__int64 *)(a1 + 16));
}
