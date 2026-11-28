/*
 * XREFs of sub_18052E8B0 @ 0x18052E8B0
 * Callers:
 *     sub_18052DEE0 @ 0x18052DEE0 (sub_18052DEE0.c)
 *     sub_18052E070 @ 0x18052E070 (sub_18052E070.c)
 *     sub_18052E120 @ 0x18052E120 (sub_18052E120.c)
 *     sub_18052E1F0 @ 0x18052E1F0 (sub_18052E1F0.c)
 *     sub_18052E6B0 @ 0x18052E6B0 (sub_18052E6B0.c)
 *     sub_18052E7F0 @ 0x18052E7F0 (sub_18052E7F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18052E8B0(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r12
  int v5; // esi
  unsigned __int64 v6; // rbp
  int v7; // edi
  __int64 v8; // rbx
  IMalloc_vtbl *v9; // r8
  __int64 v10; // rdx
  __int64 *v11; // rdx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1[3];
  v5 = -2147467259;
  v6 = 0LL;
  do
  {
    if ( v6 >= v2 )
      break;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1[2] + 8 * v6) + 88LL))(*(_QWORD *)(a1[2] + 8 * v6)) == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1[2] + 8 * v6) + 80LL))(*(_QWORD *)(a1[2] + 8 * v6));
      if ( v7 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2) )
      {
        v8 = a1[2];
        if ( *(_QWORD *)(v8 + 8 * v6) != a2 )
        {
          v13 = a2;
          sub_180007414(&v13);
          v13 = *(_QWORD *)(v8 + 8 * v6);
          *(_QWORD *)(v8 + 8 * v6) = a2;
          sub_180008184(&v13);
        }
        v5 = 0;
      }
    }
    ++v6;
  }
  while ( v5 < 0 );
  if ( v5 < 0 )
  {
    v13 = a2;
    sub_180007414(&v13);
    v10 = a1[3];
    v5 = 0;
    if ( v10 != a1[5] || (v5 = sub_18051ECDC((__int64)(a1 + 2), v10 + 1, v9), v5 >= 0) )
    {
      v11 = (__int64 *)(a1[2] + 8 * a1[3]++);
      if ( v11 )
      {
        *v11 = 0LL;
        if ( v11 != &v13 )
        {
          v13 = 0LL;
          *v11 = a2;
        }
      }
    }
    sub_180008184(&v13);
  }
  return (unsigned int)v5;
}
