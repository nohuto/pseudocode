/*
 * XREFs of sub_180394A70 @ 0x180394A70
 * Callers:
 *     sub_180391DB0 @ 0x180391DB0 (sub_180391DB0.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180394838 @ 0x180394838 (sub_180394838.c)
 */

__int64 __fastcall sub_180394A70(__int64 a1, __int64 *a2, char **a3, _DWORD *a4)
{
  unsigned int v4; // r13d
  __int64 *v5; // rbx
  int v6; // r12d
  unsigned int v7; // ebp
  unsigned int v8; // r15d
  char *v9; // rbp
  __int64 *v10; // rsi
  int (__fastcall ***v11)(_QWORD, _DWORD *, char *); // r14
  __int64 v12; // rbx
  int v13; // eax
  int (__fastcall **v14)(_QWORD, _QWORD, _QWORD); // rax
  char *v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17[10]; // [rsp+28h] [rbp-50h] BYREF
  int v18; // [rsp+80h] [rbp+8h]

  v4 = a1;
  v16 = 0LL;
  v5 = a2;
  *a3 = 0LL;
  v6 = 0;
  *a4 = 0;
  if ( is_mul_ok((unsigned int)a1, 8uLL) )
  {
    v18 = sub_18004A584(a1, 1, 8LL * (unsigned int)a1, (void **)&v16);
    v7 = v18;
    if ( v18 >= 0 )
    {
      v8 = 0;
      if ( v4 )
      {
        v9 = v16;
        v10 = v5;
        do
        {
          if ( *v10 )
          {
            sub_180394838(
              v17,
              (unsigned int *)&v5[4 * v8 + 1],
              (unsigned int *)&v5[4 * v8 + 1] + 1,
              (unsigned int *)&v5[4 * v8 + 3]);
            v11 = (int (__fastcall ***)(_QWORD, _DWORD *, char *))v17[0];
            if ( v17[0] )
            {
              v12 = v10[2];
              v13 = sub_1800C58B0(v17[0] + 32, *v10, 0xFFFFFFFFFFFFFFFFuLL);
              if ( v13 >= 0 )
              {
                if ( v12 )
                  v13 = sub_1800C58B0((__int64)(v11 + 7), v12, 0xFFFFFFFFFFFFFFFFuLL);
                if ( v13 >= 0 && (**v11)(v11, dword_180621EE0, &v9[8 * v6]) >= 0 )
                  ++v6;
              }
              v14 = (int (__fastcall **)(_QWORD, _QWORD, _QWORD))*v11;
              v17[0] = 0LL;
              ((void (__fastcall *)(int (__fastcall ***)(_QWORD, _DWORD *, char *)))v14[2])(v11);
              v5 = a2;
            }
          }
          ++v8;
          v10 += 4;
        }
        while ( v8 < v4 );
        v7 = v18;
      }
      *a3 = v16;
      *a4 = v6;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v7;
}
