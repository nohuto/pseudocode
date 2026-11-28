/*
 * XREFs of sub_180346C80 @ 0x180346C80
 * Callers:
 *     sub_180343730 @ 0x180343730 (sub_180343730.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180346C80(__int64 a1, __int64 a2, unsigned int a3)
{
  char v3; // si
  __int64 v6; // rdi
  __int64 v7; // rdi
  _QWORD *v8; // rcx
  int v10; // [rsp+30h] [rbp-29h] BYREF
  __int64 v11; // [rsp+38h] [rbp-21h]
  __int64 v12; // [rsp+40h] [rbp-19h]
  int v13; // [rsp+48h] [rbp-11h]
  int v14; // [rsp+4Ch] [rbp-Dh]
  int v15; // [rsp+50h] [rbp-9h]
  int v16; // [rsp+54h] [rbp-5h]
  int v17; // [rsp+58h] [rbp-1h]
  int v18; // [rsp+5Ch] [rbp+3h]
  __int64 v19; // [rsp+60h] [rbp+7h]
  _QWORD v20[2]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v21[2]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+C8h] [rbp+6Fh] BYREF

  v22 = a2;
  v3 = 0;
  v10 = 0;
  v15 = -1;
  v16 = -1;
  v6 = *(_QWORD *)(a1 + 224);
  v14 = 1;
  v18 = 1;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v17 = 0;
  v19 = 0LL;
  v20[0] = 0LL;
  v20[1] = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD *))(*(_QWORD *)v6 + 32LL))(
         v6,
         a3,
         0LL,
         &v10,
         0LL,
         v20) >= 0 )
  {
    if ( v13 != 3 )
    {
      v8 = v20;
      return sub_1800DA6B4(v8, &v22);
    }
    v7 = *(_QWORD *)(a1 + 224);
    v21[0] = 0LL;
    v21[1] = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v7 + 448LL))(
           v7,
           a3,
           0LL,
           0LL,
           v21) >= 0 )
    {
      v8 = v21;
      return sub_1800DA6B4(v8, &v22);
    }
  }
  return v3;
}
