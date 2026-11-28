/*
 * XREFs of sub_180491D34 @ 0x180491D34
 * Callers:
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180492484 @ 0x180492484 (sub_180492484.c)
 */

__int64 __fastcall sub_180491D34(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  sub_180008184(&v3);
  if ( (***(int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 240))(*(_QWORD *)(a1 + 240), &dword_1805EF460, &v3) >= 0
    && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, 35LL) >= 0 )
  {
    sub_180492484(a1);
  }
  return sub_180008184(&v3);
}
