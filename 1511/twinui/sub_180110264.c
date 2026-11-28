/*
 * XREFs of sub_180110264 @ 0x180110264
 * Callers:
 *     sub_180110110 @ 0x180110110 (sub_180110110.c)
 *     sub_1801103A0 @ 0x1801103A0 (sub_1801103A0.c)
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 *     sub_1803E6830 @ 0x1803E6830 (sub_1803E6830.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18004A910 @ 0x18004A910 (sub_18004A910.c)
 *     sub_180110F2C @ 0x180110F2C (sub_180110F2C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180110264(__int64 a1, int a2, int a3, _QWORD *a4, unsigned __int64 *a5)
{
  unsigned int v5; // edi
  int v7; // ebx
  unsigned __int64 *v9; // rsi
  char v10; // r13
  unsigned __int64 v11; // rbp
  __int64 v13; // r12
  _QWORD *v14; // rbx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, unsigned __int64 **); // [rsp+60h] [rbp+8h]

  v5 = 0;
  v7 = a3;
  if ( a4 )
    *a4 = 0LL;
  v9 = a5;
  if ( a5 )
    *a5 = -1LL;
  v10 = 0;
  v11 = 0LL;
  if ( *(_QWORD *)(a1 + 200) )
  {
    v13 = 0LL;
    while ( !v10 )
    {
      if ( ((unsigned int)sub_180110F2C(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 192))) & a2) != 0 )
      {
        if ( v7 != 1 )
          goto LABEL_12;
        v15 = *(_QWORD *)(v13 + *(_QWORD *)(a1 + 192));
        v16 = *(__int64 (__fastcall **)(__int64, unsigned __int64 **))(*(_QWORD *)v15 + 32LL);
        if ( (char *)v16 == (char *)sub_18004A910 )
          sub_18004A910(v15, &a5);
        else
          v16(v15, &a5);
        if ( (_DWORD)a5 )
        {
LABEL_12:
          v10 = 1;
          if ( a4 )
          {
            v14 = (_QWORD *)(v13 + *(_QWORD *)(a1 + 192));
            sub_180007414(v14);
            *a4 = *v14;
          }
          v7 = a3;
          if ( v9 )
            *v9 = v11;
        }
        else
        {
          v7 = a3;
        }
      }
      ++v11;
      v13 += 16LL;
      if ( v11 >= *(_QWORD *)(a1 + 200) )
      {
        if ( v10 )
          return v5;
        return (unsigned int)-2147319765;
      }
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v5;
}
