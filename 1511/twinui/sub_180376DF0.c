/*
 * XREFs of sub_180376DF0 @ 0x180376DF0
 * Callers:
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 *     sub_18038A360 @ 0x18038A360 (sub_18038A360.c)
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 *     sub_1803A7904 @ 0x1803A7904 (sub_1803A7904.c)
 *     sub_1803B5494 @ 0x1803B5494 (sub_1803B5494.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180376D3C @ 0x180376D3C (sub_180376D3C.c)
 */

__int64 __fastcall sub_180376DF0(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), LARGE_INTEGER *a2)
{
  __int64 v4; // rdi
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-10h]
  __int64 v8; // [rsp+70h] [rbp+20h] BYREF
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF
  __int64 v10; // [rsp+80h] [rbp+30h] BYREF

  v9 = 0LL;
  a2->QuadPart = 0LL;
  if ( a1 )
  {
    sub_180008184(&v9);
    if ( (**a1)(a1, &stru_180612478, &v9) >= 0 )
    {
      v8 = 0LL;
      v4 = v9;
      sub_1800CA7D0(&v8);
      if ( (*(int (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v4 + 80LL))(v4, &xmmword_1805F5E20, 1LL) >= 0 )
      {
        sub_1800F83FC(&v10, v8);
        v7 = 100;
        v6 = xmmword_1805F5E20;
        sub_180376D3C(&v10, &v6, a2);
        sub_1800F83B0(&v10);
      }
      sub_1800CA7D0(&v8);
    }
  }
  sub_180008184(&v9);
  return 0LL;
}
