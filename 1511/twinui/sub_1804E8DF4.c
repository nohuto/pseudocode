/*
 * XREFs of sub_1804E8DF4 @ 0x1804E8DF4
 * Callers:
 *     sub_18001C024 @ 0x18001C024 (sub_18001C024.c)
 * Callees:
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E8EF8 @ 0x1804E8EF8 (sub_1804E8EF8.c)
 */

char __fastcall sub_1804E8DF4(__int64 a1, unsigned int a2, int a3, __int64 a4, int a5)
{
  char v5; // si
  int v8; // edi
  int v9; // edi
  int v10; // edi
  bool v11; // zf
  bool v12; // sf
  bool v13; // of
  bool v14; // sf
  bool v15; // of
  int v17; // [rsp+20h] [rbp-30h] BYREF
  int v18; // [rsp+24h] [rbp-2Ch]
  int v19; // [rsp+28h] [rbp-28h]
  int v20; // [rsp+2Ch] [rbp-24h]
  int v21; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+34h] [rbp-1Ch]
  int v23; // [rsp+38h] [rbp-18h]
  int v24; // [rsp+3Ch] [rbp-14h]

  v5 = 0;
  if ( !a1 )
    return 1;
  if ( a2 != a5 )
    return sub_1804E8EF8(a2);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 48LL))(a1, &v21);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 48LL))(a4, &v17);
  if ( !sub_1800DA714(&v21) && !sub_1800DA714(&v17) )
  {
    v8 = a3 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
            return v5;
          v13 = __OFSUB__(v24, v20);
          v11 = v24 == v20;
          v12 = v24 - v20 < 0;
        }
        else
        {
          v13 = __OFSUB__(v23, v19);
          v11 = v23 == v19;
          v12 = v23 - v19 < 0;
        }
        return !(v12 ^ v13 | v11);
      }
      v15 = __OFSUB__(v21, v17);
      v14 = v21 - v17 < 0;
    }
    else
    {
      v15 = __OFSUB__(v22, v18);
      v14 = v22 - v18 < 0;
    }
    return v14 ^ v15;
  }
  return v5;
}
