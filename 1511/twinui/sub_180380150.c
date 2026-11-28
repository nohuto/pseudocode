/*
 * XREFs of sub_180380150 @ 0x180380150
 * Callers:
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037FE98 @ 0x18037FE98 (sub_18037FE98.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF264 @ 0x1801EF264 (sub_1801EF264.c)
 *     sub_18038007C @ 0x18038007C (sub_18038007C.c)
 *     sub_1805BA194 @ 0x1805BA194 (sub_1805BA194.c)
 */

__int64 __fastcall sub_180380150(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  unsigned int i; // edi
  __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // edx
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF

  v11 = 0LL;
  sub_1801EF264((__int64 *)&v11, a2);
  v5 = *((_QWORD *)&v11 + 1);
  if ( *((_QWORD *)&v11 + 1) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v12 = v5;
    *((_QWORD *)&v11 + 1) = a3;
    sub_180008184(&v12);
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 20); ++i )
    {
      v7 = *(_QWORD *)(a1 + 32);
      v8 = 16LL * i;
      if ( *(_DWORD *)(v8 + v7) == 1 )
      {
        v12 = *(_QWORD *)(v8 + v7 + 8);
        sub_180007414(&v12);
        if ( sub_18038007C((__int64 **)&v11, v9, &v12) )
          sub_1805BA194(a1 + 16, v8 + *(_QWORD *)(a1 + 32));
      }
    }
  }
  result = sub_180008184((__int64 *)&v11 + 1);
  if ( (_QWORD)v11 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 16LL))(v11);
  return result;
}
