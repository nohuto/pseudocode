/*
 * XREFs of sub_18057A140 @ 0x18057A140
 * Callers:
 *     sub_1804A3AB0 @ 0x1804A3AB0 (sub_1804A3AB0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180579FA0 @ 0x180579FA0 (sub_180579FA0.c)
 *     sub_18057A098 @ 0x18057A098 (sub_18057A098.c)
 */

__int64 __fastcall sub_18057A140(__int64 *a1, int *a2, __int64 a3, __int64 a4, int a5, __int64 *a6)
{
  int v7; // eax
  int v9; // eax
  __int64 v10; // r9
  int v11; // ecx
  __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-50h]
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  int v16; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  void *ppvBits; // [rsp+50h] [rbp-20h] BYREF
  int v19[2]; // [rsp+58h] [rbp-18h] BYREF
  int v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+64h] [rbp-Ch]

  v19[0] = *a2;
  v7 = -a2[1];
  v17 = 0LL;
  v19[1] = v7;
  v9 = sub_18057A098((__int64)a1, a2, &v16, &v15);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v11 = sub_180579FA0((unsigned int)v9, v16, v19, v10, v14, a5, &ppvBits, (HBITMAP *)&v17);
    if ( v11 >= 0 )
    {
      v20 = *a2;
      v12 = *a1;
      *(_QWORD *)v19 = 0LL;
      v21 = a2[1];
      v11 = (*(__int64 (__fastcall **)(__int64 *, int *, _QWORD, _QWORD, void *))(v12 + 56))(
              a1,
              v19,
              v15,
              v15 * v21,
              ppvBits);
    }
  }
  *a6 = v17;
  return (unsigned int)v11;
}
