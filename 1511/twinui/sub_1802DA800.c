/*
 * XREFs of sub_1802DA800 @ 0x1802DA800
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D8CA8 @ 0x1802D8CA8 (sub_1802D8CA8.c)
 *     sub_1802DBEBC @ 0x1802DBEBC (sub_1802DBEBC.c)
 */

void __fastcall sub_1802DA800(__int64 a1, __int128 *a2, _QWORD *a3)
{
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+28h] [rbp-40h]

  if ( !*(_BYTE *)(a1 + 289) )
  {
    if ( a2 )
    {
      v6 = *(_BYTE *)(a1 + 336) == 0;
      v14 = *a2;
      if ( v6 )
      {
        v7 = *(_QWORD *)a2 - *a3;
        if ( *(_QWORD *)a2 == *a3 )
          v7 = *((_QWORD *)a2 + 1) - a3[1];
        *(_BYTE *)(a1 + 336) = v7 != 0;
      }
      else
      {
        v14 = *(_OWORD *)(a1 + 320);
        v8 = v14 - *a3;
        if ( (_QWORD)v14 == *a3 )
          v8 = *(_QWORD *)(a1 + 328) - a3[1];
        if ( !v8 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 184) + 40LL))(
            *(_QWORD *)(a1 + 184),
            3LL,
            11LL);
      }
      v9 = v14 - 0x40D29F40E6E431FELL;
      if ( (_QWORD)v14 == 0x40D29F40E6E431FELL )
        v9 = *((_QWORD *)&v14 + 1) - 0x3FF51040D40BE484LL;
      if ( !v9 )
      {
        v10 = *a3 - 0x4AF226AA1DA2A34BLL;
        if ( *a3 == 0x4AF226AA1DA2A34BLL )
          v10 = a3[1] + 0x5C996CCB7748D469LL;
        if ( !v10 )
          goto LABEL_23;
      }
      v11 = v14 - 0x4AF226AA1DA2A34BLL;
      if ( (_QWORD)v14 == 0x4AF226AA1DA2A34BLL )
        v11 = *((_QWORD *)&v14 + 1) + 0x5C996CCB7748D469LL;
      if ( !v11 )
      {
        v12 = *a3 - 0x40D29F40E6E431FELL;
        if ( *a3 == 0x40D29F40E6E431FELL )
          v12 = a3[1] - 0x3FF51040D40BE484LL;
        if ( !v12 )
LABEL_23:
          sub_1802DBEBC(a1 - 40, 1LL, 0x3FF51040D40BE484LL, 0x4AF226AA1DA2A34BLL);
      }
    }
    v13 = 0LL;
    if ( (int)sub_1802D8CA8((_QWORD *)(a1 + 152), &v13) >= 0 )
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, a2, a3);
    sub_180008184(&v13);
  }
}
