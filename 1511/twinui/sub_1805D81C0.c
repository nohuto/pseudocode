/*
 * XREFs of sub_1805D81C0 @ 0x1805D81C0
 * Callers:
 *     sub_180598040 @ 0x180598040 (sub_180598040.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055E9FC @ 0x18055E9FC (sub_18055E9FC.c)
 *     sub_1805D82DC @ 0x1805D82DC (sub_1805D82DC.c)
 */

__int64 __fastcall sub_1805D81C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  LPVOID v6; // rdi
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  __int64 v10; // [rsp+80h] [rbp+40h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v6 = ppv;
    sub_180008184(&v11);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 168LL))(
           v6,
           a1,
           0LL,
           0LL,
           &v11);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      sub_1800CE624(&v10);
      v8 = xmmword_18063A4E0;
      v5 = sub_18055E9FC((__int64)ppv, v11, (__int64)&qword_1806AB4C0, &v8, 0, &v10);
      if ( v5 >= 0 )
        v5 = sub_1805D82DC(v10, a3);
      sub_1800CE624(&v10);
    }
    sub_180008184(&v11);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
