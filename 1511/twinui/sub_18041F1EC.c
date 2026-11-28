/*
 * XREFs of sub_18041F1EC @ 0x18041F1EC
 * Callers:
 *     sub_180408EBC @ 0x180408EBC (sub_180408EBC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040425C @ 0x18040425C (sub_18040425C.c)
 *     sub_1804082CC @ 0x1804082CC (sub_1804082CC.c)
 *     sub_1804083C8 @ 0x1804083C8 (sub_1804083C8.c)
 *     sub_1804084C4 @ 0x1804084C4 (sub_1804084C4.c)
 */

// Hidden C++ exception states: #wind=8
__int64 sub_18041F1EC(__int64 a1, ...)
{
  const WCHAR *v1; // rdi
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 *v6; // r13
  __int64 v7; // rax
  __int64 *v8; // r12
  __int64 v9; // rax
  __int64 *v10; // r15
  __int64 v11; // rax
  unsigned int v12; // r14d
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-48h]
  int v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+38h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22[4]; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+50h] BYREF
  va_list va; // [rsp+B8h] [rbp+50h]
  const WCHAR *v26; // [rsp+C0h] [rbp+58h]
  __int64 v27; // [rsp+C8h] [rbp+60h]
  va_list va1; // [rsp+D0h] [rbp+68h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v24 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, const WCHAR *);
  v27 = va_arg(va1, _QWORD);
  v22[1] = -2LL;
  v1 = v26;
  v3 = sub_180113DF4(a1 + 48, (__int64 *)va);
  if ( v3 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0LL;
    v3 = 0;
    LOBYTE(v23) = 0;
    sub_1804082CC(&v21);
    v4 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      *(_QWORD *)(a1 + 64) = v4;
    }
    else
    {
      v3 = -2147024882;
    }
    sub_180008184(&v21);
    if ( v3 >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 72));
      *(_QWORD *)(a1 + 72) = 0LL;
      v3 = 0;
      LOBYTE(v23) = 0;
      sub_1804082CC(&v21);
      v5 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        *(_QWORD *)(a1 + 72) = v5;
      }
      else
      {
        v3 = -2147024882;
      }
      sub_180008184(&v21);
      if ( v3 >= 0 )
      {
        v6 = (__int64 *)(a1 + 80);
        sub_180008184((__int64 *)(a1 + 80));
        *(_QWORD *)(a1 + 80) = 0LL;
        v3 = 0;
        LOBYTE(v23) = 0;
        sub_1804084C4(&v21);
        v7 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          *v6 = v7;
        }
        else
        {
          v3 = -2147024882;
        }
        sub_180008184(&v21);
        if ( v3 >= 0 )
        {
          v8 = (__int64 *)(a1 + 88);
          sub_180008184((__int64 *)(a1 + 88));
          *(_QWORD *)(a1 + 88) = 0LL;
          v3 = 0;
          LOBYTE(v23) = 0;
          sub_1804083C8(&v21);
          v9 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            *v8 = v9;
          }
          else
          {
            v3 = -2147024882;
          }
          sub_180008184(&v21);
          if ( v3 >= 0 )
          {
            v10 = (__int64 *)(a1 + 96);
            sub_180008184((__int64 *)(a1 + 96));
            *(_QWORD *)(a1 + 96) = 0LL;
            v3 = 0;
            LOBYTE(v23) = 0;
            sub_1804082CC(&v21);
            v11 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              *v10 = v11;
            }
            else
            {
              v3 = -2147024882;
            }
            sub_180008184(&v21);
            if ( v3 >= 0 )
            {
              v23 = 0;
              v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 56LL))(v27, &v23);
              if ( v3 >= 0 )
              {
                v12 = 0;
                if ( v23 )
                {
                  while ( 1 )
                  {
                    if ( v3 < 0 )
                      return (unsigned int)v3;
                    v20 = 0LL;
                    sub_180008184(&v20);
                    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v27 + 48LL))(v27, v12, &v20);
                    if ( v3 >= 0 )
                    {
                      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v19);
                      if ( v3 >= 0 )
                      {
                        if ( v19 )
                        {
                          switch ( v19 )
                          {
                            case 1:
                              v13 = *(_QWORD *)(a1 + 72);
                              break;
                            case 2:
                              v21 = 0LL;
                              sub_180008184(&v21);
                              v3 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))v20)(
                                     v20,
                                     &xmmword_1806A8430,
                                     &v21);
                              if ( v3 >= 0 )
                                v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v6 + 104LL))(*v6, v21);
                              sub_180008184(&v21);
                              goto LABEL_41;
                            case 3:
                              v22[0] = 0LL;
                              v3 = sub_18040425C(&v20, v22);
                              if ( v3 >= 0 )
                                v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v8 + 104LL))(*v8, v22[0]);
                              sub_180008184(v22);
                              goto LABEL_41;
                            default:
                              v13 = *v10;
                              break;
                          }
                        }
                        else
                        {
                          v13 = *(_QWORD *)(a1 + 64);
                        }
                        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 104LL))(v13, v20);
                      }
                    }
LABEL_41:
                    sub_180008184(&v20);
                    if ( ++v12 >= v23 )
                    {
                      v1 = v26;
                      break;
                    }
                  }
                }
                if ( v3 >= 0 && v1 )
                {
                  CoTaskMemFree(*(LPVOID *)(a1 + 56));
                  v16 = -1LL;
                  do
                    ++v16;
                  while ( v1[v16] );
                  return (unsigned int)sub_1800B2050(v15, v14, v1, v16, v18, (_QWORD *)(a1 + 56));
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
