/*
 * XREFs of sub_18001ED38 @ 0x18001ED38
 * Callers:
 *     sub_18001EBE8 @ 0x18001EBE8 (sub_18001EBE8.c)
 *     sub_18001EDD4 @ 0x18001EDD4 (sub_18001EDD4.c)
 * Callees:
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001ED38(int *a1)
{
  int *v1; // rdi
  __int64 result; // rax
  __int64 v4; // rsi
  unsigned int v5; // r14d
  __int64 (__fastcall *v6)(__int64, _QWORD, void *, int *); // rbp
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 + 2;
  sub_1800CA7D0(a1 + 2);
  for ( result = *((_QWORD *)a1 + 2); (unsigned int)*a1 < *(_DWORD *)(result + 8); result = *((_QWORD *)a1 + 2) )
  {
    v4 = **((_QWORD **)a1 + 2);
    sub_1800CA7D0(v1);
    v5 = *a1;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, int *))(*(_QWORD *)v4 + 32LL);
    if ( (char *)v6 == (char *)sub_18009F150 )
      result = sub_18009F150(v4, v5, &unk_1805F20A8, v1);
    else
      result = v6(v4, v5, &unk_1805F20A8, v1);
    if ( (int)result >= 0 )
      break;
    sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)result);
    ++*a1;
  }
  return result;
}
