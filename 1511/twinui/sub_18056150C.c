/*
 * XREFs of sub_18056150C @ 0x18056150C
 * Callers:
 *     sub_180226EB0 @ 0x180226EB0 (sub_180226EB0.c)
 *     sub_18056113C @ 0x18056113C (sub_18056113C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005AB04 @ 0x18005AB04 (sub_18005AB04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18056150C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v6; // rsi
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v6 = a5;
  if ( a5 )
    *(_QWORD *)a5 = 0LL;
  a5 = 0LL;
  sub_180008184(&a5);
  v10 = combase_65(a1, a2, a3, &a5);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    v11 = a5;
    sub_180008184(&v14);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 80LL))(v11, &v14);
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      if ( (int)sub_18005AB04(&v14, &v15) >= 0 )
      {
        v16 = 0LL;
        v12 = v15;
        sub_180008184(&v16);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v16);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 72LL))(v16, a4);
        sub_180008184(&v16);
      }
      else
      {
        v10 = -2147024809;
      }
      sub_180008184(&v15);
      if ( v10 >= 0 && v6 )
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a5 + 72LL))(a5, v6);
    }
    sub_180008184(&v14);
  }
  sub_180008184(&a5);
  return (unsigned int)v10;
}
