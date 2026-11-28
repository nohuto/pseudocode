/*
 * XREFs of sub_1804A3AB0 @ 0x1804A3AB0
 * Callers:
 *     sub_1804A4384 @ 0x1804A4384 (sub_1804A4384.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057A140 @ 0x18057A140 (sub_18057A140.c)
 */

__int64 __fastcall sub_1804A3AB0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v7; // r15
  int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  int v15; // r8d
  int v16; // r9d
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  _DWORD v20[4]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v5 = *(_QWORD *)(a1 + 160);
  v7 = a5;
  v21 = 0LL;
  *(_QWORD *)a5 = 0LL;
  sub_180008184(&v21);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, &v21);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 128LL))(v21, a2, a4);
    if ( v11 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 160);
      v19 = 0LL;
      sub_180008184(&v19);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 32LL))(
              v12,
              v21,
              0LL,
              0LL,
              &v19);
      if ( v11 >= 0 )
      {
        v13 = v19;
        v18 = 0LL;
        sub_180008184(&v18);
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 104LL))(v13, 0LL, &v18);
        if ( v11 >= 0 )
        {
          v14 = *(_QWORD *)(a1 + 160);
          a5 = 0LL;
          sub_180008184(&a5);
          v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 88LL))(v14, &a5);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)a5 + 64LL))(
                    a5,
                    v18,
                    a3,
                    a3,
                    1);
            if ( v11 >= 0 )
            {
              v20[0] = a3;
              v20[1] = a3;
              v11 = sub_18057A140(a5, (unsigned int)v20, v15, v16, 0, v7);
            }
          }
          sub_180008184(&a5);
        }
        sub_180008184(&v18);
      }
      sub_180008184(&v19);
    }
  }
  sub_180008184(&v21);
  return (unsigned int)v11;
}
