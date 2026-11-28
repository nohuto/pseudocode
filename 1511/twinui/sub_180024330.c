/*
 * XREFs of sub_180024330 @ 0x180024330
 * Callers:
 *     sub_180025E10 @ 0x180025E10 (sub_180025E10.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180024330(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rbx
  int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r8

  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 0LL;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 312) )
  {
    while ( !(unsigned int)sub_1800C113C(*(_QWORD *)(*(_QWORD *)(a1 + 304) + 8 * v5), a2) )
    {
      if ( ++v5 >= *(_QWORD *)(a1 + 312) )
        goto LABEL_18;
    }
    v4 = v5;
    v6 = 0;
  }
  else
  {
LABEL_18:
    v6 = -2147319765;
  }
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  if ( v6 >= 0 )
  {
    if ( v4 < *(_QWORD *)(a1 + 312) )
    {
      v7 = *(_QWORD *)(a1 + 304);
      v8 = *(_QWORD *)(v7 + 8 * v4);
      if ( v8 )
      {
        *(_QWORD *)(v7 + 8 * v4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v9 = *(_QWORD *)(a1 + 312);
      if ( v4 != v9 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 304) + 8 * v4),
          (const void *)(*(_QWORD *)(a1 + 304) + 8 * v4 + 8),
          8 * (v9 - v4) - 8);
      --*(_QWORD *)(a1 + 312);
    }
    sub_1800F3C90(a1 - 120, 6LL);
  }
  return (unsigned int)v6;
}
