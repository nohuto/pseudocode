/*
 * XREFs of sub_180514988 @ 0x180514988
 * Callers:
 *     sub_180514BD0 @ 0x180514BD0 (sub_180514BD0.c)
 * Callees:
 *     sub_1800399B0 @ 0x1800399B0 (sub_1800399B0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180514AD8 @ 0x180514AD8 (sub_180514AD8.c)
 */

__int64 __fastcall sub_180514988(__int64 a1, HDC a2)
{
  __int64 v2; // rdi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  RECT Points; // [rsp+38h] [rbp-28h] BYREF
  RECT v8; // [rsp+48h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v6 = 0LL;
  sub_1800CA7D0(&v6);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v2 + 96LL))(
         v2,
         0LL,
         2LL,
         &unk_18060B958,
         &v6) >= 0 )
  {
    sub_180132484(&Points, 16LL, 2, (__int64 (__fastcall *)(_QWORD *))unknown_libname_4);
    (*(void (__fastcall **)(__int64, _QWORD, RECT *))(*(_QWORD *)v6 + 48LL))(v6, 0LL, &Points);
    (*(void (__fastcall **)(__int64, __int64, RECT *))(*(_QWORD *)v6 + 48LL))(v6, 1LL, &v8);
    MapWindowPoints(0LL, *(HWND *)(a1 + 40), (LPPOINT)&Points, 2u);
    MapWindowPoints(0LL, *(HWND *)(a1 + 40), (LPPOINT)&v8, 2u);
    sub_1800399B0(a2, &Points, &v8, *(_DWORD *)(a1 + 72), *(HGDIOBJ *)(a1 + 64));
    sub_180514AD8(a1, a2, &v8);
  }
  return sub_1800CA7D0(&v6);
}
