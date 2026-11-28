/*
 * XREFs of sub_180030E54 @ 0x180030E54
 * Callers:
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 * Callees:
 *     sub_180044184 @ 0x180044184 (sub_180044184.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F5E38 @ 0x1803F5E38 (sub_1803F5E38.c)
 */

__int64 __fastcall sub_180030E54(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4)
{
  int v4; // edx
  _QWORD *v5; // rbx
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rdx

  v4 = 0;
  v5 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v15 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v15, 0x20uLL) )
      v4 = sub_18011FB90(a1, 64LL, 32 * v15, a1 + 16);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)a1 > v9 >> 1 )
    {
      v16 = 2 * v9 - 1;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 8) <= v9 >> 2 )
        goto LABEL_5;
      v16 = v9;
    }
    v4 = sub_1803F5E38(a1, v16);
LABEL_5:
    if ( v4 >= 0 )
    {
      v10 = sub_180044184(*v5, *(unsigned int *)(a1 + 4), a3);
      v11 = v10;
      if ( *(_DWORD *)v10 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v10 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v10 + 8) = *a3;
        v12 = *a4;
        *(_QWORD *)(v10 + 16) = *a4;
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        v13 = a4[1];
        *(_QWORD *)(v11 + 24) = v13;
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        *(_DWORD *)v11 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
