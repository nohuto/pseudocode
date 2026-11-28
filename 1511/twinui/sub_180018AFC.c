/*
 * XREFs of sub_180018AFC @ 0x180018AFC
 * Callers:
 *     sub_180018A40 @ 0x180018A40 (sub_180018A40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018CD0 @ 0x180018CD0 (sub_180018CD0.c)
 *     sub_18001C5B0 @ 0x18001C5B0 (sub_18001C5B0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800DA734 @ 0x1800DA734 (sub_1800DA734.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E6384 @ 0x1804E6384 (sub_1804E6384.c)
 */

__int64 __fastcall sub_180018AFC(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-29h] BYREF
  __int64 v20; // [rsp+38h] [rbp-21h] BYREF
  int v21; // [rsp+40h] [rbp-19h] BYREF
  __int64 v22; // [rsp+48h] [rbp-11h] BYREF
  __int64 v23; // [rsp+50h] [rbp-9h]
  __int64 v24; // [rsp+58h] [rbp-1h]
  __int64 v25; // [rsp+60h] [rbp+7h] BYREF
  __int64 v26; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v27[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v28[2]; // [rsp+80h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  result = 1LL;
  v25 = a2;
  if ( a3 <= 1 )
  {
    v6 = *(_QWORD *)(a1 + 112);
    v20 = 0LL;
    sub_180008184(&v20);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v20);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0(retaddr, 649LL, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v7);
      goto LABEL_11;
    }
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v9 = v20;
    sub_1800C57DC(&v22);
    v23 = -1LL;
    v24 = -1LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, &v22);
    v8 = v10;
    if ( v10 < 0 )
    {
      v14 = 652LL;
    }
    else
    {
      if ( a3 )
      {
        if ( a3 == 1 )
        {
          v15 = v22;
          v16 = sub_1800C769C();
          if ( (unsigned __int8)sub_1800C8618(v16) )
          {
            sub_1800C769C();
            sub_1804E6384(v17, v15, a2);
          }
        }
        goto LABEL_9;
      }
      v27[0] = 0LL;
      v27[1] = 0LL;
      v10 = sub_180018CD0(v11, v20, v27);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v19 = 0LL;
        v12 = v20;
        sub_180008184(&v19);
        v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 56LL))(v12, &v19);
        v8 = v13;
        if ( v13 < 0 )
        {
          v18 = 662LL;
        }
        else
        {
          v28[0] = 0LL;
          v28[1] = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v19 + 88LL))(v19, v28);
          v8 = v13;
          if ( v13 >= 0 )
          {
            v26 = v22;
            v21 = sub_1800DA734(v27, v19);
            sub_18001C5B0(&v21, v27, v28, &v26, &v25);
            sub_180008184(&v19);
LABEL_9:
            v8 = 0;
LABEL_10:
            sub_1800C57DC(&v22);
LABEL_11:
            sub_180008184(&v20);
            return v8;
          }
          v18 = 665LL;
        }
        sub_1800E45D0(retaddr, v18, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v13);
        sub_180008184(&v19);
        goto LABEL_10;
      }
      v14 = 659LL;
    }
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v10);
    goto LABEL_10;
  }
  return result;
}
