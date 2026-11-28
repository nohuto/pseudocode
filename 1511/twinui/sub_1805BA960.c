/*
 * XREFs of sub_1805BA960 @ 0x1805BA960
 * Callers:
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805BA960(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rdx
  int v7; // eax
  bool v8; // cl
  bool v9; // al
  __int128 v10; // [rsp+40h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v10 = 0uLL;
  (*(void (__fastcall **)(__int64, __int128 *, char *))(*(_QWORD *)v1 + 240LL))(v1, &v10, (char *)&v10 + 8);
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 384LL))(*(_QWORD *)(a1 + 144));
  v4 = *(_QWORD *)(a1 + 144);
  DWORD1(v10) = v3;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 496LL))(v4);
  v6 = DWORD1(v10);
  HIDWORD(v10) = result;
  if ( *(_DWORD *)(a1 + 616) != (_DWORD)v10
    || *(_QWORD *)(a1 + 620) != *(_QWORD *)((char *)&v10 + 4)
    || *(_DWORD *)(a1 + 628) != (_DWORD)result )
  {
    v7 = *(_DWORD *)(a1 + 620);
    v8 = v7 > SDWORD1(v10) && *(_DWORD *)(a1 + 272) != -1;
    v9 = v7 <= SDWORD1(v10) && *(_DWORD *)(a1 + 272) != -1;
    if ( v8 || v9 && !*(_BYTE *)(a1 + 633) )
      *(_BYTE *)(a1 + 632) = 1;
    if ( !*(_BYTE *)(a1 + 632) )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(
        *(_QWORD *)(a1 + 88),
        v6,
        0xFFFFFFFFLL);
    *(_QWORD *)(a1 + 616) = v10;
    result = *((_QWORD *)&v10 + 1);
    *(_QWORD *)(a1 + 624) = *((_QWORD *)&v10 + 1);
  }
  return result;
}
