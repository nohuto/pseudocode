/*
 * XREFs of sub_1803039B0 @ 0x1803039B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_180303830 @ 0x180303830 (sub_180303830.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_1805A1E94 @ 0x1805A1E94 (sub_1805A1E94.c)
 */

__int64 __fastcall sub_1803039B0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rsi
  char *v5; // r12
  __int64 v6; // r15
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r13
  int v10; // eax
  char *v11; // rax
  BOOL v12; // ebx
  __int64 v13; // rdi
  char *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+38h] [rbp-8h]
  int v19; // [rsp+80h] [rbp+40h] BYREF

  v4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 32LL))(a3, &v19) >= 0
    && v19 == 21
    && *(_DWORD *)(a1 + 24) )
  {
    if ( *(_QWORD *)(a1 + 64) )
    {
      v5 = 0LL;
      v15 = 0LL;
      v6 = 0LL;
      v16 = 0LL;
      v7 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      if ( *(_QWORD *)(a1 + 112) )
      {
        v8 = 0LL;
        do
        {
          v9 = *(_QWORD *)(v8 + *(_QWORD *)(a1 + 104) + 8);
          if ( v6 != v18 || (v10 = sub_18051ECDC(&v15, v6 + 1), v6 = v16, v5 = v15, v10 >= 0) )
          {
            v16 = ++v6;
            v11 = &v5[8 * v6 - 8];
            if ( v11 )
              *(_QWORD *)v11 = v9;
          }
          ++v7;
          v8 += 80LL;
        }
        while ( v7 < *(_QWORD *)(a1 + 112) );
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 64) + 24LL))(
        *(_QWORD *)(a1 + 64),
        (unsigned int)v6,
        v5);
      if ( v5 )
        CoTaskMemFree(v5);
    }
    v12 = *(_BYTE *)(a1 + 169) == 0;
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065A230, v12);
    if ( *(_QWORD *)(a1 + 80) )
    {
      v13 = 0LL;
      do
      {
        sub_180550F30(&v15, *(_QWORD *)(v13 + *(_QWORD *)(a1 + 72)));
        sub_1805A1E94(&v15, v12);
        sub_1802D2AA0((__int64)&v15);
        ++v4;
        v13 += 80LL;
      }
      while ( v4 < *(_QWORD *)(a1 + 80) );
    }
  }
  sub_180303830(a1);
  return 0LL;
}
