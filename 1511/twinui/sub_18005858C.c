/*
 * XREFs of sub_18005858C @ 0x18005858C
 * Callers:
 *     sub_180057F48 @ 0x180057F48 (sub_180057F48.c)
 *     sub_180058010 @ 0x180058010 (sub_180058010.c)
 *     sub_180566A3C @ 0x180566A3C (sub_180566A3C.c)
 * Callees:
 *     sub_1800585E0 @ 0x1800585E0 (sub_1800585E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005858C(__int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rbx
  __int64 (__fastcall *v2)(_QWORD, __int64); // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = **v1;
    if ( v2 == sub_1800585E0 )
      return sub_1800585E0(v1, 1LL);
    else
      return v2(v1, 1LL);
  }
  return result;
}
