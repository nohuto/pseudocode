/*
 * XREFs of sub_18038AF0C @ 0x18038AF0C
 * Callers:
 *     sub_18038A644 @ 0x18038A644 (sub_18038A644.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180384F34 @ 0x180384F34 (sub_180384F34.c)
 */

__int64 __fastcall sub_18038AF0C(__int64 a1, unsigned int a2, __int64 *a3, _DWORD *a4)
{
  int v5; // esi
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int i; // r14d
  __int64 v14; // rdi
  const WCHAR *v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h]
  __int64 v18; // [rsp+30h] [rbp-20h]
  const WCHAR *v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  __int64 v21; // [rsp+48h] [rbp-8h]
  unsigned int v22; // [rsp+98h] [rbp+48h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+58h] BYREF

  v22 = a2;
  *a4 = 0;
  v16 = 0LL;
  v5 = 0;
  v17 = 0LL;
  v18 = 0LL;
  sub_1800C57DC((__int64)&v16);
  v8 = *a3;
  v17 = -1LL;
  v18 = -1LL;
  if ( (*(int (__fastcall **)(__int64 *, const WCHAR **))(v8 + 128))(a3, &v16) >= 0 && v16 && *v16 )
  {
    v24 = 0LL;
    sub_180008184(&v24);
    v9 = 0LL;
    v24 = 0LL;
    v5 = -2147418113;
    if ( Context )
    {
      v10 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v24);
      v9 = v24;
      v5 = v10;
    }
    if ( v5 >= 0 )
    {
      v23 = 0LL;
      sub_180008184(&v23);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 56LL))(v9, &v23);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v23 + 80LL))(v23, a1, &v22);
        if ( v5 >= 0 )
        {
          v11 = v23;
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          sub_1800C57DC((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR **))(*(_QWORD *)v11 + 400LL))(v11, v22, &v19) >= 0
            && v19
            && *v19
            && sub_180384F34(&v19, &v16) == 2 )
          {
            v5 = -2147221501;
            (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v23 + 264LL))(v23, v22, a4);
          }
          sub_1800C57DC((__int64)&v19);
        }
      }
      sub_180008184(&v23);
      if ( v5 >= 0 )
      {
        v12 = v24;
        v23 = 0LL;
        sub_180008184(&v23);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 88LL))(v12, &v23);
        if ( v5 >= 0
          && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v23 + 80LL))(v23, a1, &v22) >= 0 )
        {
          for ( i = 0; i < 5; ++i )
          {
            if ( v5 < 0 )
              break;
            v14 = v23;
            v19 = 0LL;
            v20 = 0LL;
            v21 = 0LL;
            sub_1800C57DC((__int64)&v19);
            v20 = -1LL;
            v21 = -1LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, const WCHAR **))(*(_QWORD *)v14 + 392LL))(
                   v14,
                   v22,
                   i,
                   &v19) >= 0
              && v19
              && *v19
              && sub_180384F34(&v19, &v16) == 2 )
            {
              v5 = -2147221501;
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v23 + 240LL))(v23, v22, i, a4);
            }
            sub_1800C57DC((__int64)&v19);
          }
        }
        sub_180008184(&v23);
      }
    }
    sub_180008184(&v24);
  }
  sub_1800C57DC((__int64)&v16);
  return (unsigned int)v5;
}
