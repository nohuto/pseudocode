/*
 * XREFs of sub_18025F350 @ 0x18025F350
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18025E860 @ 0x18025E860 (sub_18025E860.c)
 *     sub_18025EABC @ 0x18025EABC (sub_18025EABC.c)
 *     sub_18025FA24 @ 0x18025FA24 (sub_18025FA24.c)
 *     sub_180261254 @ 0x180261254 (sub_180261254.c)
 *     sub_18058FBDC @ 0x18058FBDC (sub_18058FBDC.c)
 */

__int64 __fastcall sub_18025F350(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned int v3; // r15d
  __int64 v6; // rdi
  int v7; // r14d
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // eax
  HSTRING v12; // rbx
  __int64 v13; // rsi
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v17 = 0LL;
  sub_180008184(&v17);
  v17 = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 && (v9 = sub_18025EABC((__int64)v8), (v24 = v9) != 0) )
  {
    v24 = 0LL;
    v6 = v9;
    v17 = v9;
  }
  else
  {
    v7 = -2147024882;
  }
  sub_180008184(&v24);
  if ( v7 >= 0 )
  {
    v10 = *a2;
    v15 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 56))(a2, &v24);
    if ( v7 >= 0 )
    {
      if ( (_DWORD)v24 )
      {
        v20 = 0LL;
        sub_180008184((__int64 *)&v20);
        v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a2 + 48))(a2, 0LL, &v20);
        if ( v7 >= 0 )
        {
          v18 = 0LL;
          sub_180008184(&v18);
          v7 = (**v20)(v20, &stru_18061F3D8, &v18);
          if ( v7 >= 0 )
          {
            WindowsDeleteString(0LL);
            string = 0LL;
            v11 = sub_18025FA24(v18, &string);
            v12 = string;
            v7 = v11;
            if ( v11 >= 0 )
            {
              if ( !WindowsIsStringEmpty(string) )
              {
                string = v12;
                sub_180008184(&v15);
                v7 = sub_18025E860(&v15, (__int64 *)&string);
              }
              if ( v7 >= 0 )
              {
                v19 = 0LL;
                sub_180008184(&v19);
                v7 = sub_18058FBDC(&v19);
                if ( v7 >= 0 )
                {
                  v13 = v19;
                  do
                  {
                    if ( v3 >= (unsigned int)v24 )
                      break;
                    v16 = 0LL;
                    sub_180008184(&v16);
                    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a2 + 48))(a2, v3, &v16);
                    if ( v7 >= 0 )
                    {
                      string = 0LL;
                      sub_180008184((__int64 *)&string);
                      v22 = v15;
                      v23 = v16;
                      v21 = v13;
                      v7 = sub_180261254(&string, &v23, &v22, &v21);
                      if ( v7 >= 0 )
                        v7 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v6 + 104LL))(v6, string);
                      sub_180008184((__int64 *)&string);
                    }
                    sub_180008184(&v16);
                    ++v3;
                  }
                  while ( v7 >= 0 );
                }
                sub_180008184(&v19);
              }
            }
            WindowsDeleteString(v12);
          }
          sub_180008184(&v18);
        }
        sub_180008184((__int64 *)&v20);
      }
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 64LL))(v6, a3);
    }
    sub_180008184(&v15);
  }
  sub_180008184(&v17);
  return (unsigned int)v7;
}
