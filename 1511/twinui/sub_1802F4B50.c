/*
 * XREFs of sub_1802F4B50 @ 0x1802F4B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F4A50 @ 0x1802F4A50 (sub_1802F4A50.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802F4B50(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  int v9; // ebx
  unsigned int v10; // ebp
  __int64 v11; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v9 = sub_1802F4A50(a1, a2, 0, v15);
  if ( v9 >= 0 )
  {
    if ( a4 >= LODWORD(v15[0]) - a3 )
      a4 = LODWORD(v15[0]) - a3;
    v9 = sub_18051ECDC(a5, a4);
    v10 = a3 + a4;
    while ( a3 < v10 && v9 >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      v15[0] = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v11 + 56LL))(
             v11,
             a2,
             a3,
             &unk_1806206A0,
             v15);
      if ( v9 >= 0 )
      {
        v12 = a5[1];
        v9 = 0;
        if ( v12 != a5[3] || (v9 = sub_18051ECDC(a5, v12 + 1), v9 >= 0) )
        {
          v13 = (_QWORD *)(*a5 + 8 * a5[1]++);
          if ( v13 )
          {
            *v13 = v15[0];
            sub_180007414(v13);
          }
        }
      }
      sub_180008184(v15);
      ++a3;
    }
  }
  return (unsigned int)v9;
}
