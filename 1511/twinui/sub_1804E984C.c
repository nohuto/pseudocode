/*
 * XREFs of sub_1804E984C @ 0x1804E984C
 * Callers:
 *     sub_1804E9570 @ 0x1804E9570 (sub_1804E9570.c)
 *     sub_1804E95CC @ 0x1804E95CC (sub_1804E95CC.c)
 * Callees:
 *     sub_18011B524 @ 0x18011B524 (sub_18011B524.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E984C(__int64 *a1)
{
  __int64 *v1; // rbp
  __int64 result; // rax
  __int64 v4; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 + 1;
  sub_18011B524(a1 + 1);
  for ( result = a1[2]; *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = a1[2] )
  {
    v4 = *(_QWORD *)a1[2];
    sub_18011B524(v1);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v4 + 32LL))(
               v4,
               *(unsigned int *)a1,
               &dword_1805F6F28,
               v1);
    if ( (int)result >= 0 )
      break;
    sub_180145174((int)retaddr, 50, (int)"Shell\\inc\\ObjectArrayAdapter.h", result);
    ++*(_DWORD *)a1;
  }
  return result;
}
