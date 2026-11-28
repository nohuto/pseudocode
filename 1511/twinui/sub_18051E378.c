/*
 * XREFs of sub_18051E378 @ 0x18051E378
 * Callers:
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 */

__int64 __fastcall sub_18051E378(__int64 a1)
{
  unsigned int v2; // r14d
  unsigned int v3; // r14d
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF

  sub_1800F83FC(&v9, *(_QWORD *)(a1 + 40));
  v8 = 13;
  v7 = xmmword_18063C8A8;
  v2 = 2;
  if ( sub_180252478(&v9, &v7) )
  {
    v8 = 19;
    v7 = xmmword_18063C890;
    v2 = 3;
    if ( sub_180252478(&v9, &v7) )
      v2 = 4;
  }
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 256) + 24LL))(*(_QWORD *)(a1 + 256), 2LL, v2);
  v3 = 0;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 232) > 1uLL )
  {
    v5 = 1LL;
    do
    {
      sub_1800F83FC(&v10, *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v5));
      v8 = 2;
      v7 = xmmword_18063B058;
      if ( sub_180252478(&v10, &v7) )
        ++v3;
      sub_1800F83B0(&v10);
      v5 = ++v4;
    }
    while ( (unsigned __int64)v4 < *(_QWORD *)(a1 + 232) );
  }
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 256) + 24LL))(*(_QWORD *)(a1 + 256), 8LL, v3);
  return sub_1800F83B0(&v9);
}
