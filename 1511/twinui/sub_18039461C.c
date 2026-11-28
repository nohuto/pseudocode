/*
 * XREFs of sub_18039461C @ 0x18039461C
 * Callers:
 *     sub_180391D00 @ 0x180391D00 (sub_180391D00.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039433C @ 0x18039433C (sub_18039433C.c)
 *     sub_18039452C @ 0x18039452C (sub_18039452C.c)
 */

__int64 __fastcall sub_18039461C(__int64 a1, __int64 a2, char **a3, _DWORD *a4)
{
  unsigned int v4; // r13d
  __int64 v5; // rbx
  int v6; // r15d
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  char *v9; // rbp
  __int64 v10; // rsi
  int (__fastcall ***v11)(_QWORD, _DWORD *, char *); // r12
  int (__fastcall **v12)(_QWORD, _DWORD *, char *); // rax
  SIZE_T dwBytes; // [rsp+20h] [rbp-68h]
  char *v15; // [rsp+30h] [rbp-58h] BYREF
  int v16[2]; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+90h] [rbp+8h]

  v4 = a1;
  v15 = 0LL;
  v5 = a2;
  *a3 = 0LL;
  v6 = 0;
  *a4 = 0;
  if ( is_mul_ok((unsigned int)a1, 8uLL) )
  {
    v17 = sub_18004A584(a1, 1, 8LL * (unsigned int)a1, (void **)&v15);
    v7 = v17;
    if ( v17 >= 0 )
    {
      v8 = 0;
      if ( v4 )
      {
        v9 = v15;
        v10 = v5 + 40;
        do
        {
          if ( *(_QWORD *)(v10 - 40) && (*(_QWORD *)v10 && *(_DWORD *)(v10 + 8) || *(_DWORD *)(v10 - 24)) )
          {
            sub_18039433C(
              (__int64 *)v16,
              (unsigned int *)(v5 + 56LL * v8 + 8),
              (_QWORD *)(56LL * v8 + v5 + 24),
              (unsigned int *)(56LL * v8 + v5 + 16));
            v11 = *(int (__fastcall ****)(_QWORD, _DWORD *, char *))v16;
            if ( *(_QWORD *)v16 )
            {
              LODWORD(dwBytes) = *(_DWORD *)(v10 + 8);
              if ( (int)sub_18039452C(
                          *(__int64 *)v16,
                          *(_QWORD *)(v10 - 40),
                          *(_DWORD *)(v10 - 28),
                          *(_QWORD *)(v10 - 8),
                          dwBytes,
                          *(void **)v10) >= 0
                && (**v11)(v11, dword_180621ED0, &v9[8 * v6]) >= 0 )
              {
                ++v6;
              }
              v12 = *v11;
              *(_QWORD *)v16 = 0LL;
              ((void (__fastcall *)(int (__fastcall ***)(_QWORD, _DWORD *, char *)))v12[2])(v11);
              v5 = a2;
            }
          }
          ++v8;
          v10 += 56LL;
        }
        while ( v8 < v4 );
        v7 = v17;
      }
      *a3 = v15;
      *a4 = v6;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v7;
}
