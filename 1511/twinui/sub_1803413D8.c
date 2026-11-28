/*
 * XREFs of sub_1803413D8 @ 0x1803413D8
 * Callers:
 *     sub_180340FE4 @ 0x180340FE4 (sub_180340FE4.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18030D884 @ 0x18030D884 (sub_18030D884.c)
 *     sub_180340598 @ 0x180340598 (sub_180340598.c)
 */

__int64 __fastcall sub_1803413D8(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  int *v5; // rbx
  int v6; // eax
  int *v7; // r9
  __int64 v8; // rdx
  int *v9; // rbx
  int v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+38h] [rbp-30h]
  int *v13; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int **))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), &v13);
  if ( (int)result >= 0 )
  {
    v5 = v13;
    v6 = sub_18030D884(v13, *(_QWORD *)(a1 + 56));
    if ( (*v5 & 0xFFFFFFF) - v6 != 1 )
    {
      if ( (*v5 & 0x10000000) != 0 )
        v7 = (int *)*((_QWORD *)v5 + 1);
      else
        v7 = v5 + 2;
      memmove(&v7[2 * v6], &v7[2 * (v6 + 1)], 8LL * ((*v5 & 0xFFFFFFFu) - v6 - 1));
    }
    *v5 ^= (*v5 ^ (*v5 - 1)) & 0xFFFFFFF;
    v8 = *(_QWORD *)(a1 + 56);
    v12 = *a2;
    v14 = 0LL;
    sub_180340598(&v14, v8, (__int64)v13, v8, 0LL, v10, v11, v12, 0LL);
    v9 = v13;
    sub_1802D5774((__int64)v13);
    sub_1800566C0(v9);
    return sub_1801F49F0(&v14);
  }
  return result;
}
