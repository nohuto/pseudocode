/*
 * XREFs of sub_1800335E8 @ 0x1800335E8
 * Callers:
 *     sub_180033250 @ 0x180033250 (sub_180033250.c)
 * Callees:
 *     sub_1800337A0 @ 0x1800337A0 (sub_1800337A0.c)
 *     sub_180033B50 @ 0x180033B50 (sub_180033B50.c)
 *     sub_1800FF460 @ 0x1800FF460 (sub_1800FF460.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800335E8(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, char a5)
{
  int v5; // r13d
  bool v6; // zf
  int v7; // edi
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  __int64 v10; // rbx
  _BYTE *v12; // rsi
  int v13; // eax
  _DWORD *v14; // rax
  __int64 v15; // r14
  const wchar_t *v16; // r14
  int v17; // r12d
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  void *v21; // r14
  int v22; // ebp
  __int64 i; // rbx
  __int64 v24; // r14
  LPCWCH *v26; // r15
  unsigned __int64 v27; // rbx
  _QWORD *v28; // [rsp+80h] [rbp+8h] BYREF
  __int64 v29; // [rsp+88h] [rbp+10h]
  unsigned int v30; // [rsp+90h] [rbp+18h]
  unsigned int v31; // [rsp+98h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v5 = 0;
  v6 = *(_BYTE *)(a1 + 41) == 0;
  v7 = 0;
  v8 = a4;
  *(_BYTE *)(a1 + 41) = 1;
  if ( !v6 )
    v7 = -2147467259;
  v28 = 0LL;
  v9 = a3;
  v10 = a2;
  v12 = 0LL;
  if ( v7 >= 0 )
  {
    v13 = sub_1800337A0(a1, a2, a3, a4, (__int64)&v28);
    v12 = v28;
    v7 = v13;
    if ( v13 >= 0 )
    {
      v14 = (_DWORD *)v28[6];
      if ( !*v14 || v14[2] <= 1u )
        *(_BYTE *)(a1 + 40) = 1;
    }
  }
  if ( *(_BYTE *)(a1 + 40) && v12[24] )
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    v15 = *((_QWORD *)v12 + 6);
    if ( *(_DWORD *)(v15 + 16) )
    {
      v16 = *(const wchar_t **)(v15 + 24);
      v7 = 0;
      v17 = 1;
      if ( v16 && *v16 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( v16[v18] );
        if ( wcsspn(v16, L"0123456789") == v18 )
        {
          v17 = 2;
          v19 = wtoi(v16);
          v10 = v29;
          v5 = v19;
        }
        else
        {
          v7 = -2147467259;
          v26 = (LPCWCH *)&off_18063DDE0;
          v27 = 0LL;
          while ( CompareStringOrdinal((LPCWCH)v16, -1, *v26, -1, 1) != 2 )
          {
            ++v27;
            v26 += 2;
            if ( v27 >= 0xE )
              goto LABEL_38;
          }
          v17 = 3;
          v7 = 0;
          v5 = *((_DWORD *)&off_18063DDE0 + 4 * v27 + 2);
LABEL_38:
          v10 = v29;
          v8 = v31;
        }
      }
      else
      {
        v7 = -2147024809;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 56LL) = v17;
      v9 = v30;
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) = v5;
    }
    if ( v7 >= 0 && !a5 )
      v7 = sub_1800FF460(a1, v10, v9, v8, 0LL, 0LL);
  }
  if ( v12 )
  {
    *(_QWORD *)v12 = &off_1805FA000;
    v20 = *((_QWORD *)v12 + 6);
    if ( v20 )
    {
      v21 = (void *)(v20 - 8);
      v22 = *(_DWORD *)(v20 - 8);
      for ( i = v20 + 16LL * v22; --v22 >= 0; sub_180033B50(i) )
        i -= 16LL;
      operator delete(v21);
    }
    *((_QWORD *)v12 + 6) = 0LL;
    v24 = *((_QWORD *)v12 + 1);
    if ( v24 )
    {
      *((_QWORD *)v12 + 1) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    operator delete(v12);
  }
  return (unsigned int)v7;
}
