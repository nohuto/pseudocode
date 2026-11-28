/*
 * XREFs of sub_1801F5270 @ 0x1801F5270
 * Callers:
 *     sub_1801F4FF8 @ 0x1801F4FF8 (sub_1801F4FF8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4734 @ 0x1801F4734 (sub_1801F4734.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 */

__int64 __fastcall sub_1801F5270(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  int v6; // edx
  __int64 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF

  v5 = sub_180548564(*(_QWORD *)(a1 + 16), &v9);
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1806A96C0, &v10);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v9);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        SHCORE_223(1LL, a3, &v12);
        v11 = v12;
        sub_180008184(&v9);
        v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v11, &v9);
        if ( v5 >= 0 )
          v5 = sub_1801F4734(v9, v6, v7);
        sub_180008184(&v9);
      }
    }
    sub_180008184(&v10);
  }
  return (unsigned int)v5;
}
