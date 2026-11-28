/*
 * XREFs of sub_18009F74C @ 0x18009F74C
 * Callers:
 *     sub_18009F500 @ 0x18009F500 (sub_18009F500.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

unsigned int *__fastcall sub_18009F74C(unsigned int *a1, __int64 a2, unsigned int a3)
{
  _QWORD *v3; // r14
  __int64 v5; // rdi
  __int64 v7; // rdi
  int v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a1 + 2;
  *a1 = a3;
  *((_QWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 2) = a2;
  v5 = *((_QWORD *)a1 + 1);
  if ( v5 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  for ( ; *a1 < *(_DWORD *)(*((_QWORD *)a1 + 2) + 8LL); ++*a1 )
  {
    v7 = **((_QWORD **)a1 + 2);
    sub_1800CA7D0(v3);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v7 + 32LL))(
           v7,
           *a1,
           &unk_1805EF060,
           v3);
    if ( v8 >= 0 )
      break;
    sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v8);
  }
  return a1;
}
