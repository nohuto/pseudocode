/*
 * XREFs of sub_180560338 @ 0x180560338
 * Callers:
 *     sub_1805603F4 @ 0x1805603F4 (sub_1805603F4.c)
 *     sub_180560504 @ 0x180560504 (sub_180560504.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180560338(int (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  bool v3; // si
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v7 = 0LL;
  v8 = 0LL;
  sub_180008184(&v7);
  if ( (**a1)(a1, &unk_1806A7580, &v7) >= 0 )
  {
    v5 = v7;
    sub_180008184(&v8);
    v3 = (*(int (__fastcall **)(__int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           35651598LL,
           a2,
           &unk_1806AAD70,
           &v8) >= 0;
  }
  sub_180008184(&v8);
  sub_180008184(&v7);
  return v3;
}
