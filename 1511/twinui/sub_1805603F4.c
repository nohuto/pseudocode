/*
 * XREFs of sub_1805603F4 @ 0x1805603F4
 * Callers:
 *     sub_1802E8990 @ 0x1802E8990 (sub_1802E8990.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805602A0 @ 0x1805602A0 (sub_1805602A0.c)
 *     sub_180560338 @ 0x180560338 (sub_180560338.c)
 */

bool __fastcall sub_1805603F4(__int64 a1)
{
  bool v2; // si
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+50h] [rbp+20h] BYREF
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp+28h] BYREF

  v7 = 0LL;
  v2 = 0;
  sub_180008184((__int64 *)&v7);
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A9940,
         &stru_1806214D8,
         &v7) >= 0 )
  {
    v2 = sub_180560338(v7, (__int64)L"opennewwindow");
    if ( !v2 )
    {
      v6 = 0LL;
      sub_180008184(&v6);
      if ( (int)sub_1805602A0(a1, v3, &v6) >= 0 )
      {
        v4 = v6;
        sub_180008184((__int64 *)&v7);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v4 + 24LL))(
               v4,
               0LL,
               &unk_1806A9940,
               &stru_1806214D8,
               &v7) >= 0 )
          v2 = sub_180560338(v7, (__int64)L"opennewwindow");
      }
      sub_180008184(&v6);
    }
  }
  sub_180008184((__int64 *)&v7);
  return v2;
}
