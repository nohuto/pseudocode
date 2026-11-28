/*
 * XREFs of sub_1802F4C80 @ 0x1802F4C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1802F4A50 @ 0x1802F4A50 (sub_1802F4A50.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802F4C80(__int64 a1, __int64 *a2, _QWORD *a3)
{
  signed int v6; // ebx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rdx
  unsigned __int64 *v11; // rcx
  unsigned __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v6 = sub_1802F4A50(a1, *(_DWORD *)(a1 + 84), 0, &v13);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 48);
    v8 = 0LL;
    v6 = v13 < v7 ? 0x80040F01 : 0;
    if ( v7 )
    {
      do
      {
        if ( v6 < 0 )
          break;
        if ( (int)sub_1802EE0D8(a2, *(_QWORD *)(a1 + 40) + 4 * v8) >= 0 )
        {
          v9 = *(_QWORD *)(a1 + 16);
          v13 = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, unsigned __int64 *))(*(_QWORD *)v9 + 56LL))(
                 v9,
                 *(unsigned int *)(a1 + 84),
                 (unsigned int)v8,
                 &unk_1806206A0,
                 &v13);
          if ( v6 >= 0 )
          {
            v10 = a3[1];
            v6 = 0;
            if ( v10 != a3[3] || (v6 = sub_18051ECDC(a3, v10 + 1), v6 >= 0) )
            {
              v11 = (unsigned __int64 *)(*a3 + 8 * a3[1]++);
              if ( v11 )
              {
                *v11 = v13;
                sub_180007414(v11);
              }
            }
          }
          sub_180008184((__int64 *)&v13);
        }
        ++v8;
      }
      while ( v8 < *(_QWORD *)(a1 + 48) );
    }
  }
  return (unsigned int)v6;
}
