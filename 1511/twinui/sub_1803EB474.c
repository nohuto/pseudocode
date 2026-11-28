/*
 * XREFs of sub_1803EB474 @ 0x1803EB474
 * Callers:
 *     sub_1803EB5A0 @ 0x1803EB5A0 (sub_1803EB5A0.c)
 *     sub_1803EB5E0 @ 0x1803EB5E0 (sub_1803EB5E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BYTE *__fastcall sub_1803EB474(_BYTE *a1, __int64 a2)
{
  _BYTE *result; // rax

  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  result = a1;
  a1[8] = *(_DWORD *)(*(_QWORD *)a1 + 88LL) == 1;
  return result;
}
