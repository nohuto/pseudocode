/*
 * XREFs of sub_18012851C @ 0x18012851C
 * Callers:
 *     sub_180128320 @ 0x180128320 (sub_180128320.c)
 * Callees:
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012851C(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax
  __int64 v5; // r14
  __int64 v6; // r15
  unsigned int v7; // ebp
  __int64 (__fastcall *v8)(__int64, unsigned int, __int64, __int64 *); // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  for ( result = *(_QWORD *)(a1 + 16); *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = *(_QWORD *)(a1 + 16) )
  {
    v5 = *v1;
    v6 = **(_QWORD **)(a1 + 16);
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v7 = *(_DWORD *)a1;
    v8 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v6 + 32LL);
    if ( v8 == sub_18009F150 )
      result = sub_18009F150(v6, v7, (__int64)dword_180611AA8, v1);
    else
      result = v8(v6, v7, (__int64)dword_180611AA8, v1);
    if ( (int)result >= 0 )
      break;
    sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)result);
    ++*(_DWORD *)a1;
  }
  return result;
}
