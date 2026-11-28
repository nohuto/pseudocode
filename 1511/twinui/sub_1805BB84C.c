/*
 * XREFs of sub_1805BB84C @ 0x1805BB84C
 * Callers:
 *     sub_1805B8050 @ 0x1805B8050 (sub_1805B8050.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B9DC8 @ 0x1805B9DC8 (sub_1805B9DC8.c)
 */

__int64 __fastcall sub_1805BB84C(__int64 a1, unsigned int *a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v5; // rsi
  int v8; // ebp
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // r15
  int v12; // eax
  char v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  v8 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 80) + 64LL))(
    *(_QWORD *)(a1 + 80),
    1LL,
    4LL,
    &v14);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 456LL))(*(_QWORD *)(a1 + 144), 0LL);
  v10 = 0LL;
  if ( (_DWORD)v5 )
  {
    v11 = a3 - (_QWORD)a2;
    do
    {
      if ( v8 < 0 )
        break;
      v12 = sub_1805B9DC8(a1, *a2, *(unsigned int *)((char *)a2 + v11));
      ++v10;
      ++a2;
      v8 = v12;
    }
    while ( v10 < v5 );
  }
  LOBYTE(v9) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 144) + 456LL))(*(_QWORD *)(a1 + 144), v9);
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 80) + 72LL))(*(_QWORD *)(a1 + 80), &v14);
  return (unsigned int)v8;
}
