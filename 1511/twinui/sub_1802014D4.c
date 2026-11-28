/*
 * XREFs of sub_1802014D4 @ 0x1802014D4
 * Callers:
 *     sub_180201330 @ 0x180201330 (sub_180201330.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 */

__int64 __fastcall sub_1802014D4(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v6; // [rsp+50h] [rbp+28h] BYREF
  int v7; // [rsp+58h] [rbp+30h] BYREF
  __int64 v8; // [rsp+60h] [rbp+38h] BYREF
  __int64 v9; // [rsp+68h] [rbp+40h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 168LL))(a1, &v8);
  if ( v2 >= 0 )
  {
    v3 = v8;
    if ( v8 )
    {
      v9 = 0LL;
      sub_180008184(&v9);
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v9);
      if ( v2 >= 0 )
      {
        if ( v9 )
        {
          v6 = 0LL;
          v4 = v8;
          sub_180008184(&v6);
          v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 80LL))(v4, &v6);
          if ( v2 >= 0 && v6 )
          {
            v2 = -2147024809;
            sub_1801FE354(0x80070057, 0LL, 0x2BC9u);
          }
          sub_180008184(&v6);
        }
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 160LL))(v8, &v6);
          if ( v2 >= 0 )
          {
            if ( (unsigned int)(v6 - 1) > 0x1E )
            {
              v2 = -2147024809;
              sub_1801FE354(0x80070057, 0LL, 0x2BCBu);
            }
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 144LL))(v8, &v6);
              if ( v2 >= 0 )
              {
                if ( (unsigned int)(v6 - 1) > 0xB )
                {
                  v2 = -2147024809;
                  sub_1801FE354(0x80070057, 0LL, 0x2BCAu);
                }
                if ( v2 >= 0 )
                {
                  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 112LL))(v8, &v6);
                  if ( v2 >= 0 && !(_DWORD)v6 )
                  {
                    v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v7);
                    if ( v2 >= 0 && ((v7 - 1) & 0xFFFFFFF9) == 0 && v7 != 7 )
                    {
                      v2 = -2147024809;
                      sub_1801FE354(0x80070057, 0LL, 0x2BCCu);
                    }
                  }
                }
              }
            }
          }
        }
      }
      sub_180008184(&v9);
    }
  }
  sub_180008184(&v8);
  return (unsigned int)v2;
}
