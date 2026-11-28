/*
 * XREFs of sub_18037EFBC @ 0x18037EFBC
 * Callers:
 *     sub_18037F390 @ 0x18037F390 (sub_18037F390.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BA194 @ 0x1805BA194 (sub_1805BA194.c)
 */

__int64 __fastcall sub_18037EFBC(__int64 a1, __int64 a2)
{
  unsigned int i; // ebp
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v4 = *(_QWORD *)(a1 + 16);
      v5 = 16LL * i;
      if ( *(_DWORD *)(v5 + v4) == 1 )
      {
        v6 = *(_QWORD *)(v5 + v4 + 8);
        v8 = v6;
        sub_180007414(&v8);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, &v9);
        LODWORD(v6) = (_BYTE)v9 == 0;
        result = sub_180008184(&v8);
        if ( (_DWORD)v6 )
          result = sub_1805BA194(a1, v5 + *(_QWORD *)(a1 + 16));
      }
    }
  }
  return result;
}
