/*
 * XREFs of sub_1802C9DC0 @ 0x1802C9DC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

void __fastcall sub_1802C9DC0(__int64 a1, double a2, double a3)
{
  DirectUI::Element *v4; // rcx
  struct DirectUI::Element *TopLevel; // rax
  void (__fastcall *v6)(__int64, _DWORD *, __int64); // rbx
  __int64 v7; // r8
  _DWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+28h] [rbp-40h] BYREF

  if ( *(_BYTE *)(a1 + 33) )
  {
    v4 = *(DirectUI::Element **)(a1 + 24);
    v9 = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    sub_180548668(TopLevel, &v9);
    v8[0] = (int)a2 - v9;
    v6 = *(void (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)(a1 - 16) + 168LL);
    v8[1] = (int)a3 - DWORD1(v9);
    LOBYTE(v7) = 1;
    v6(a1 - 16, v8, v7);
  }
}
