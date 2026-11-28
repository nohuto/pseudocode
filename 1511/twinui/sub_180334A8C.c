/*
 * XREFs of sub_180334A8C @ 0x180334A8C
 * Callers:
 *     sub_180333D50 @ 0x180333D50 (sub_180333D50.c)
 *     sub_180334DA4 @ 0x180334DA4 (sub_180334DA4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180334938 @ 0x180334938 (sub_180334938.c)
 */

_DWORD *__fastcall sub_180334A8C(__int64 a1)
{
  _DWORD *result; // rax
  _DWORD v3[6]; // [rsp+30h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 200) + 112LL))(
    *(_QWORD *)(a1 + 200),
    *(_QWORD *)(a1 + 248),
    *(unsigned int *)(a1 + 256),
    0LL,
    a1 + 312);
  result = sub_180334938((DirectUI::Element *)a1, v3);
  *(_OWORD *)(a1 + 296) = *(_OWORD *)result;
  return result;
}
