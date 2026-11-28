/*
 * XREFs of sub_18025382C @ 0x18025382C
 * Callers:
 *     sub_1802583A8 @ 0x1802583A8 (sub_1802583A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802569A0 @ 0x1802569A0 (sub_1802569A0.c)
 *     sub_1802572E4 @ 0x1802572E4 (sub_1802572E4.c)
 *     sub_180576EF8 @ 0x180576EF8 (sub_180576EF8.c)
 */

__int64 __fastcall sub_18025382C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // ebx
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-41h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-39h] BYREF
  __int64 v19; // [rsp+30h] [rbp-31h] BYREF
  __int64 v20; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+40h] [rbp-21h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-19h] BYREF
  int v23; // [rsp+4Ch] [rbp-15h] BYREF
  __int64 v24; // [rsp+50h] [rbp-11h] BYREF
  __int64 v25; // [rsp+58h] [rbp-9h]
  __int64 v26; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v28; // [rsp+80h] [rbp+1Fh]

  v19 = 0LL;
  sub_180008184(&v19);
  v7 = sub_1802569A0(a1, L"Charm,102.1", 2LL, &v19);
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    sub_180008184(&v17);
    v7 = sub_18025376C(v8, &v17);
    if ( v7 >= 0 )
    {
      v9 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v18);
      if ( v7 >= 0 )
      {
        while ( 1 )
        {
          v11 = v18;
          if ( v9 >= v18 )
            break;
          v20 = 0LL;
          sub_180008184(&v20);
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a4 + 32LL))(
                 a4,
                 v9,
                 &unk_1806AEA70,
                 &v20);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 40LL))(v20, &v23);
            if ( v7 >= 0 )
            {
              if ( v23 )
              {
                v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v22);
                if ( v7 >= 0 )
                {
                  v24 = 0LL;
                  v25 = 0LL;
                  v26 = 0LL;
                  sub_1800C57DC((__int64)&v24);
                  v25 = -1LL;
                  v26 = -1LL;
                  v7 = sub_180576EF8(v22, v12, &v24);
                  if ( v7 >= 0 )
                  {
                    v21 = 0LL;
                    v28 = 0LL;
                    sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
                    v7 = sub_180253658(v28, &v21);
                    if ( v7 >= 0 )
                    {
                      v7 = sub_1802572E4(a1, v13, v24, v21);
                      if ( v7 >= 0 )
                        v7 = sub_180256040(v14, v21, v17);
                    }
                    sub_180008184(&v21);
                  }
                  sub_1800C57DC((__int64)&v24);
                }
              }
            }
          }
          sub_180008184(&v20);
          ++v9;
          if ( v7 < 0 )
          {
            v11 = v18;
            break;
          }
        }
        if ( v7 >= 0 && v11 )
          v7 = sub_180256720(v10, L"L", v17, v19);
      }
    }
    sub_180008184(&v17);
    if ( v7 >= 0 )
      v7 = sub_180256040(v15, v19, a5);
  }
  sub_180008184(&v19);
  return (unsigned int)v7;
}
