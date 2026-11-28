/*
 * XREFs of sub_1805D5C34 @ 0x1805D5C34
 * Callers:
 *     sub_1805D4EC0 @ 0x1805D4EC0 (sub_1805D4EC0.c)
 *     sub_1805D5F1C @ 0x1805D5F1C (sub_1805D5F1C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D5C34(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &unk_1806DCA80, &v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 8LL))(v4, a2);
  return result;
}
