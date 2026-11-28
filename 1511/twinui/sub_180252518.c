/*
 * XREFs of sub_180252518 @ 0x180252518
 * Callers:
 *     sub_18023C324 @ 0x18023C324 (sub_18023C324.c)
 *     sub_180257A78 @ 0x180257A78 (sub_180257A78.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180227284 @ 0x180227284 (sub_180227284.c)
 *     sub_1802524C4 @ 0x1802524C4 (sub_1802524C4.c)
 *     sub_180252B20 @ 0x180252B20 (sub_180252B20.c)
 */

__int64 __fastcall sub_180252518(int a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *v5; // r13
  int v7; // ebx
  const WCHAR *v8; // r14
  unsigned int v9; // edi
  unsigned int v10; // esi
  int v11; // eax
  const WCHAR *v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-40h]
  const WCHAR *v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19[4]; // [rsp+50h] [rbp-20h] BYREF
  char v21; // [rsp+B8h] [rbp+48h] BYREF
  _QWORD *v22; // [rsp+C8h] [rbp+58h]

  v22 = a4;
  *a4 = 0LL;
  v5 = a4;
  v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
  if ( v7 >= 0 )
  {
    memset(v19, 0, 24);
    if ( a3 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      sub_1800C57DC((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v7 = sub_180252B20(a1);
      if ( v7 >= 0 )
      {
        v8 = v13;
        v9 = 1;
        v10 = 1;
        do
        {
          if ( v10 >= a3 )
            break;
          v16 = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          sub_1800C57DC((__int64)&v16);
          v17 = -1LL;
          v18 = -1LL;
          v7 = sub_180252B20(a1);
          if ( v7 >= 0 )
          {
            if ( sub_180227284(&v13, &v16) != 2 )
            {
              v7 = sub_1800C5B48(v19, L"%s%d", v8, v9);
              if ( v7 >= 0 )
              {
                v9 = 0;
                sub_1800C57DC((__int64)&v13);
                v14 = -1LL;
                v15 = -1LL;
                v11 = sub_1800C5F30((__int64 *)&v16, &v13);
                v8 = v13;
                v7 = v11;
              }
            }
            ++v9;
          }
          sub_1800C57DC((__int64)&v16);
          ++v10;
        }
        while ( v7 >= 0 );
        v5 = v22;
        if ( v7 >= 0 )
          v7 = sub_1800C5B48(v19, L"%s%d", v8, v9);
      }
      sub_1800C57DC((__int64)&v13);
    }
    if ( v7 >= 0 )
      v7 = sub_1802524C4(v19, v5);
    sub_1800C57DC((__int64)v19);
  }
  return (unsigned int)v7;
}
