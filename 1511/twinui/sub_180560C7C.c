/*
 * XREFs of sub_180560C7C @ 0x180560C7C
 * Callers:
 *     sub_1803D2080 @ 0x1803D2080 (sub_1803D2080.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180560C7C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v3 = 0;
  if ( !a1 )
    return a2 == 0;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, a2, &v3);
    return v3;
  }
  return result;
}
