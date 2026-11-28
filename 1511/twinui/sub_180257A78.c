/*
 * XREFs of sub_180257A78 @ 0x180257A78
 * Callers:
 *     sub_180242B90 @ 0x180242B90 (sub_180242B90.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180252518 @ 0x180252518 (sub_180252518.c)
 *     sub_180252B20 @ 0x180252B20 (sub_180252B20.c)
 *     sub_18054DB90 @ 0x18054DB90 (sub_18054DB90.c)
 */

__int64 __fastcall sub_180257A78(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // r14
  __int64 v10; // r13
  int v13; // ebx
  int v15; // [rsp+28h] [rbp-79h]
  wchar_t *v18; // [rsp+58h] [rbp-49h] BYREF
  __int64 v19; // [rsp+60h] [rbp-41h]
  __int64 v20; // [rsp+68h] [rbp-39h]
  __int64 v21; // [rsp+70h] [rbp-31h] BYREF
  __int64 v22; // [rsp+78h] [rbp-29h]
  __int64 v23; // [rsp+80h] [rbp-21h]
  __int64 v24; // [rsp+88h] [rbp-19h] BYREF
  __int64 v25; // [rsp+90h] [rbp-11h]
  __int64 v26; // [rsp+98h] [rbp-9h]
  PWSTR v27; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+7h]
  __int64 v29; // [rsp+B0h] [rbp+Fh]

  v8 = a8;
  v10 = a2;
  v27 = 0LL;
  v28 = 0LL;
  *a8 = 0LL;
  v29 = 0LL;
  sub_1800C57DC((__int64)&v27);
  v28 = -1LL;
  v29 = -1LL;
  v13 = sub_180252B20(a1, a4, a5, &v27);
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a4 + 24LL))(a4, &a8);
    if ( v13 >= 0 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      sub_1800C57DC((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      v13 = sub_180252518(a1, a4, a5, &v24);
      if ( v13 >= 0 )
      {
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        sub_1800C57DC((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        v13 = sub_18054DB90(a3, &v21);
        if ( v13 >= 0 )
        {
          v15 = (int)a8;
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          v13 = sub_1800C5F00(&v18, L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s", v27, v21, v15, a6, a5, v24, a7);
          if ( v13 >= 0 )
          {
            v13 = sub_1800C5B48((__int64 *)&v18, L"&form=WB%s%s", off_1806AEBC0[v10], L"AS");
            if ( v13 >= 0 )
            {
              *v8 = v18;
              v18 = 0LL;
              v20 = 0LL;
              v19 = 0LL;
            }
          }
          sub_1800C57DC((__int64)&v18);
        }
        sub_1800C57DC((__int64)&v21);
      }
      sub_1800C57DC((__int64)&v24);
    }
  }
  sub_1800C57DC((__int64)&v27);
  return (unsigned int)v13;
}
