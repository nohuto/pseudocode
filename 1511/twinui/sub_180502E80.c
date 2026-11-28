/*
 * XREFs of sub_180502E80 @ 0x180502E80
 * Callers:
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_180478FE4 @ 0x180478FE4 (sub_180478FE4.c)
 *     sub_1804FDBD8 @ 0x1804FDBD8 (sub_1804FDBD8.c)
 *     sub_1804FE214 @ 0x1804FE214 (sub_1804FE214.c)
 *     sub_1804FFA90 @ 0x1804FFA90 (sub_1804FFA90.c)
 *     sub_180501508 @ 0x180501508 (sub_180501508.c)
 */

__int64 __fastcall sub_180502E80(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 *v5; // rax
  HSTRING v6; // rbx
  HSTRING v8; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v9; // [rsp+38h] [rbp-21h] BYREF
  int v10; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v11; // [rsp+48h] [rbp-11h] BYREF
  int v12; // [rsp+50h] [rbp-9h] BYREF
  __int64 v13; // [rsp+58h] [rbp-1h] BYREF
  __int64 v14; // [rsp+60h] [rbp+7h]
  __int64 v15; // [rsp+68h] [rbp+Fh]
  HSTRING string[4]; // [rsp+70h] [rbp+17h] BYREF

  v9 = 0LL;
  LODWORD(v8) = 0;
  *(KNOWNFOLDERID *)(a2 + 16) = stru_1806A9870;
  v10 = 1154;
  v12 = 1153;
  LODWORD(v11) = 1152;
  sub_180501508((__int64 *)&v9);
  v4 = sub_1804FE214(&v9, (int *)&v8, (int *)&v11, &v12, &v10);
  if ( v4 >= 0 )
  {
    v5 = (__int64 *)sub_180478FE4(string);
    v4 = sub_1804FFA90(v9, *v5);
    if ( v4 >= 0 )
    {
      v4 = sub_1804FDBD8((__int64)v9, &iid, (_QWORD *)(a2 + 32));
      if ( v4 >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        sub_1800C57DC((__int64)&v13);
        v14 = -1LL;
        v15 = -1LL;
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, 2148007937LL, &v13);
        if ( v4 >= 0 )
        {
          memset(string, 0, 24);
          v4 = sub_1801EF84C((__int64)string, (HMODULE)&_ImageBase, 997LL, v13);
          if ( v4 >= 0 )
          {
            v8 = 0LL;
            v11 = string[0];
            v4 = sub_180113DF4((__int64)&v8, (__int64 *)&v11);
            if ( v4 < 0 )
            {
              v6 = v8;
            }
            else
            {
              *(_QWORD *)(a2 + 160) = v8;
              v6 = 0LL;
              v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))a1)(a1, &stru_1805F5EB8, a2 + 88);
            }
            if ( v6 )
              WindowsDeleteString(v6);
          }
          sub_1800C57DC((__int64)string);
        }
        sub_1800C57DC((__int64)&v13);
      }
    }
  }
  sub_180501508((__int64 *)&v9);
  return (unsigned int)v4;
}
