/*
 * XREFs of sub_1802E8FB4 @ 0x1802E8FB4
 * Callers:
 *     sub_1802E8990 @ 0x1802E8990 (sub_1802E8990.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802E8FB4(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF

  v8 = a1;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, 1614807040LL, &v8);
  if ( v5 >= 0 )
  {
    if ( (v8 & 0x60000000) == 0x60000000 )
    {
      v10 = 0LL;
      sub_180008184(&v10);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v10);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v6 = v10;
        sub_180008184(&v9);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
               v6,
               0LL,
               &unk_1806A97B0,
               &unk_1806B7678,
               &v9);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, void *, _QWORD, _QWORD *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 a2,
                 &unk_1806D81E8,
                 0LL,
                 a3);
        sub_180008184(&v9);
      }
      sub_180008184(&v10);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v5;
}
