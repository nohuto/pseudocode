/*
 * XREFs of sub_1803F8AF0 @ 0x1803F8AF0
 * Callers:
 *     sub_1803F89B0 @ 0x1803F89B0 (sub_1803F89B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F8AF0(__int64 a1)
{
  __int64 v2; // rsi

  sub_180008184((__int64 *)(a1 + 32));
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 40));
    sub_180008184((__int64 *)(a1 + 40));
  }
  DestroyWindow(*(HWND *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  return 0LL;
}
