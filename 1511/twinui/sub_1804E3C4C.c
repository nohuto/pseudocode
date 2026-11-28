/*
 * XREFs of sub_1804E3C4C @ 0x1804E3C4C
 * Callers:
 *     sub_1800DD7F8 @ 0x1800DD7F8 (sub_1800DD7F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_1804E3C4C(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  bool v3; // bp
  int (__fastcall **v4)(_QWORD, void *, __int64 *); // rbx
  __int64 *v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = a1;
  v3 = 0;
  v9 = 0LL;
  v4 = *a2;
  v5 = sub_180274C68(&v9);
  if ( (*v4)(a2, &unk_1805F0D30, v5) >= 0 )
  {
    v8 = 0LL;
    v6 = v9;
    sub_1800CA7D0(&v8);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v8) >= 0 )
      v3 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 328LL))(v8, 6LL) != 0;
    sub_1800CA7D0(&v8);
  }
  sub_180008184(&v9);
  return v3;
}
