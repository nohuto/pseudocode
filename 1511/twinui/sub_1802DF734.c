/*
 * XREFs of sub_1802DF734 @ 0x1802DF734
 * Callers:
 *     sub_1802DF8D4 @ 0x1802DF8D4 (sub_1802DF8D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F85D8 @ 0x1800F85D8 (sub_1800F85D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548F4C @ 0x180548F4C (sub_180548F4C.c)
 */

__int64 __fastcall sub_1802DF734(void *a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *))
{
  void *v4; // rdi
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]
  void *v8; // [rsp+60h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+78h] [rbp+28h] BYREF

  v8 = a1;
  sub_180548F4C(&unk_1806A5F70, 0LL, a2, 0LL);
  sub_1800F83FC(&v9, 0LL);
  if ( (int)sub_1800F8448((__int64)&v9, a3, 8u, (__int64)&xmmword_18060DB80, 1u) >= 0 )
  {
    v8 = 0LL;
    v6 = xmmword_18060DB80;
    LODWORD(v7) = 10;
    sub_180008184((__int64 *)&v8);
    if ( (int)sub_1800F85D8(&v9, &v6, &stru_1805F5EB8, &v8) >= 0 )
    {
      v6 = 0uLL;
      v7 = 0LL;
      v4 = v8;
      sub_1800C57DC((__int64)&v6);
      *((_QWORD *)&v6 + 1) = -1LL;
      v7 = -1LL;
      if ( (*(int (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)v4 + 40LL))(v4, 2147844096LL, &v6) >= 0 )
        sub_180548F4C(&unk_1806A6698, 0LL, v6, 0LL);
      sub_1800C57DC((__int64)&v6);
    }
    sub_180008184((__int64 *)&v8);
  }
  return sub_1800F83B0(&v9);
}
