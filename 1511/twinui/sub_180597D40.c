/*
 * XREFs of sub_180597D40 @ 0x180597D40
 * Callers:
 *     sub_180598010 @ 0x180598010 (sub_180598010.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180206E1C @ 0x180206E1C (sub_180206E1C.c)
 *     sub_18020E5E0 @ 0x18020E5E0 (sub_18020E5E0.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_18020EF84 @ 0x18020EF84 (sub_18020EF84.c)
 */

__int64 __fastcall sub_180597D40(_QWORD *a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rcx
  __int64 v7[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int64 *v9; // [rsp+68h] [rbp+38h] BYREF
  __int64 v10; // [rsp+78h] [rbp+48h] BYREF

  v7[0] = 0LL;
  sub_180008184(v7);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v7);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v4 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v7[0])(v7[0], &unk_18061F460, &v10);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      sub_18020E838(&v8);
      v4 = sub_18020EF84(v5, &v8);
      if ( v4 >= 0 )
      {
        v4 = sub_18020E5E0(v8, 0, v10, 1);
        if ( v4 >= 0 )
        {
          v9 = 0LL;
          sub_18010C694(&v9);
          v4 = sub_180206E1C(v8, &stru_1805EED80, &v9);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int64 *))(*(_QWORD *)*a1 + 72LL))(*a1, v9);
          sub_18010C694(&v9);
        }
      }
      sub_18020E838(&v8);
    }
    sub_180008184(&v10);
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[1] + 48LL))(a1[1]);
  sub_180008184(v7);
  return (unsigned int)v4;
}
