/*
 * XREFs of sub_180270F6C @ 0x180270F6C
 * Callers:
 *     sub_18026CB10 @ 0x18026CB10 (sub_18026CB10.c)
 *     sub_18026CC28 @ 0x18026CC28 (sub_18026CC28.c)
 *     sub_18026CD40 @ 0x18026CD40 (sub_18026CD40.c)
 *     sub_18026CE58 @ 0x18026CE58 (sub_18026CE58.c)
 *     sub_18026CF70 @ 0x18026CF70 (sub_18026CF70.c)
 *     sub_18026D088 @ 0x18026D088 (sub_18026D088.c)
 *     sub_18026D1A0 @ 0x18026D1A0 (sub_18026D1A0.c)
 *     sub_18026D2B8 @ 0x18026D2B8 (sub_18026D2B8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_180263B90 @ 0x180263B90 (sub_180263B90.c)
 *     sub_18026C9F8 @ 0x18026C9F8 (sub_18026C9F8.c)
 *     sub_180272E2C @ 0x180272E2C (sub_180272E2C.c)
 */

__int64 __fastcall sub_180270F6C(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, _QWORD, _QWORD),
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r12
  unsigned int v10; // eax
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v13; // rsi
  int v14; // eax
  WCHAR *v16[4]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a5;
  *a5 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 112))(a1);
  v11 = 3LL * v10;
  v12 = sub_18026138C((__int64)(a1 + 7), (__int64 *)&(&off_1806B0DD0)[3 * v10]);
  if ( v12 >= 0 )
  {
    memset(v16, 0, 24);
    v12 = sub_180263B90(v16, (HMODULE)&_ImageBase, (unsigned int)dword_1806B0DD8[2 * v11]);
    if ( v12 >= 0 )
    {
      v12 = sub_18026138C((__int64)(a1 + 8), (__int64 *)v16);
      if ( v12 >= 0 )
      {
        v12 = sub_18026138C((__int64)(a1 + 9), (__int64 *)&off_1806B0DE0 + v11);
        if ( v12 >= 0 )
        {
          sub_180008184(a1 + 11);
          v12 = sub_18026C9F8(a1 + 11);
          if ( v12 >= 0 )
          {
            sub_180008184(a1 + 10);
            v12 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64))a1[11])(
                    a1[11],
                    &xmmword_1806B0D98,
                    (__int64)(a1 + 10));
            if ( v12 >= 0 )
            {
              a5 = 0LL;
              sub_180008184((__int64 *)&a5);
              v12 = (**a2)(a2, dword_1806AFFC0, &a5);
              if ( v12 >= 0 )
              {
                v13 = (__int64)a5;
                sub_180008184(a1 + 13);
                v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, a1 + 13);
                v12 = v14;
                if ( v14 >= 0 )
                  goto LABEL_12;
                if ( v14 == -2147023727 )
                  v12 = 0;
                if ( v12 >= 0 )
                {
LABEL_12:
                  v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*a1 + 104))(
                          a1,
                          a2);
                  if ( v12 >= 0 )
                  {
                    v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64, __int64, _DWORD *))(*a1 + 96))(
                            a1,
                            a2,
                            a3,
                            a4,
                            v5);
                    if ( v12 >= 0 && *v5 && a3 )
                      v12 = sub_180272E2C(a1, a3);
                  }
                }
              }
              sub_180008184((__int64 *)&a5);
            }
          }
        }
      }
    }
    sub_180049F70((__int64)v16);
  }
  return (unsigned int)v12;
}
