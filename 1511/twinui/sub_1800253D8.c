/*
 * XREFs of sub_1800253D8 @ 0x1800253D8
 * Callers:
 *     sub_180026600 @ 0x180026600 (sub_180026600.c)
 * Callees:
 *     sub_180025330 @ 0x180025330 (sub_180025330.c)
 *     sub_18003BEEC @ 0x18003BEEC (sub_18003BEEC.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800253D8(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int v4; // edx
  _QWORD *v5; // rbx
  unsigned int v9; // ecx
  __int64 v10; // rax
  _DWORD *v11; // rsi
  __int64 v12; // r14
  unsigned __int64 v14; // rdx
  unsigned int v15; // edx

  v4 = 0;
  v5 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v14 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v14, 0x20uLL) )
      v4 = sub_18011FB90(a1, 64LL, 32 * v14, a1 + 16);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)a1 > v9 >> 1 )
    {
      v15 = 2 * v9 - 1;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 8) <= v9 >> 2 )
        goto LABEL_5;
      v15 = *(_DWORD *)(a1 + 4);
    }
    v4 = sub_180025330(a1, v15);
LABEL_5:
    if ( v4 >= 0 )
    {
      v10 = sub_18003BEEC(*v5, *(unsigned int *)(a1 + 4), a3);
      v11 = (_DWORD *)v10;
      if ( *(_DWORD *)v10 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v10 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_DWORD *)(v10 + 4) = *a3;
        *(_DWORD *)(v10 + 8) = *(_DWORD *)a4;
        *(_DWORD *)(v10 + 12) = *(_DWORD *)(a4 + 4);
        v12 = *(_QWORD *)(a4 + 8);
        *(_QWORD *)(v10 + 16) = v12;
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        v11[6] = *(_DWORD *)(a4 + 16);
        *v11 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
