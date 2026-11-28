/*
 * XREFs of sub_18028620C @ 0x18028620C
 * Callers:
 *     sub_180286D80 @ 0x180286D80 (sub_180286D80.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802858D4 @ 0x1802858D4 (sub_1802858D4.c)
 */

int __fastcall sub_18028620C(__int64 a1)
{
  int v2; // eax
  HWND Capture; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 104) )
  {
    sub_1802858D4(a1);
  }
  else if ( *(_BYTE *)(a1 + 112) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32));
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 598, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v2);
  }
  *(_QWORD *)(a1 + 116) = 0LL;
  *(_BYTE *)(a1 + 112) = 0;
  Capture = GetCapture();
  if ( Capture == *(HWND *)(a1 + 24) )
    LODWORD(Capture) = ReleaseCapture();
  return (int)Capture;
}
