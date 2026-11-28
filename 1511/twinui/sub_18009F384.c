/*
 * XREFs of sub_18009F384 @ 0x18009F384
 * Callers:
 *     sub_18009CCD0 @ 0x18009CCD0 (sub_18009CCD0.c)
 *     sub_18009D0B0 @ 0x18009D0B0 (sub_18009D0B0.c)
 *     sub_18009D380 @ 0x18009D380 (sub_18009D380.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_18009E5A0 @ 0x18009E5A0 (sub_18009E5A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801182C0 @ 0x1801182C0 (sub_1801182C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009F384(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  __int64 *v7; // rdi
  __int64 v8; // r15
  __int64 *v9; // rax
  __int64 v10; // r14
  int v11; // ebp
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_QWORD *)(a2 + 8) )
    return 0LL;
  v4 = (_QWORD *)(a1 + 40);
  v5 = sub_1801182C0(a1 + 40);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = *(__int64 **)a2;
    v8 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
    while ( v7 != (__int64 *)v8 )
    {
      if ( v4[1] == v4[3] )
      {
        v11 = sub_1801182C0(v4);
        if ( v11 < 0 )
        {
          sub_1800E45D0(retaddr, 99LL, "shell\\lib\\gitreglist.cpp", (unsigned int)v11);
          return (unsigned int)v11;
        }
      }
      v9 = (__int64 *)(*v4 + 8 * v4[1]++);
      if ( v9 )
      {
        v10 = *v7;
        *v9 = *v7;
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      ++v7;
    }
    return 0LL;
  }
  sub_1800E45D0(retaddr, 95LL, "shell\\lib\\gitreglist.cpp", (unsigned int)v5);
  return v6;
}
