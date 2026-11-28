/*
 * XREFs of sub_18009F7B0 @ 0x18009F7B0
 * Callers:
 *     sub_18009F500 @ 0x18009F500 (sub_18009F500.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 * Callees:
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009F7B0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v4; // r14
  __int64 v5; // r15
  unsigned int v6; // ebp
  __int64 (__fastcall *v7)(__int64, unsigned int, __int64, __int64 *); // rbx
  int v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)a2 = 0;
  v2 = (__int64 *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = a1;
  sub_1800CA7D0(a2 + 8);
  for ( ; *(_DWORD *)a2 < *(_DWORD *)(*(_QWORD *)(a2 + 16) + 8LL); ++*(_DWORD *)a2 )
  {
    v4 = *v2;
    v5 = **(_QWORD **)(a2 + 16);
    if ( *v2 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v6 = *(_DWORD *)a2;
    v7 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v5 + 32LL);
    if ( v7 == sub_18009F150 )
      v8 = sub_18009F150(v5, v6, (__int64)&unk_1805EF060, v2);
    else
      v8 = v7(v5, v6, (__int64)&unk_1805EF060, v2);
    if ( v8 >= 0 )
      break;
    sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v8);
  }
  return a2;
}
