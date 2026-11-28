/*
 * XREFs of sub_18039EB64 @ 0x18039EB64
 * Callers:
 *     sub_18039E3F0 @ 0x18039E3F0 (sub_18039E3F0.c)
 *     sub_18039E540 @ 0x18039E540 (sub_18039E540.c)
 *     sub_18039E5C0 @ 0x18039E5C0 (sub_18039E5C0.c)
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 *     sub_18039E9FC @ 0x18039E9FC (sub_18039E9FC.c)
 *     sub_18039EBE8 @ 0x18039EBE8 (sub_18039EBE8.c)
 *     sub_18039F048 @ 0x18039F048 (sub_18039F048.c)
 *     sub_18039F2E4 @ 0x18039F2E4 (sub_18039F2E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_18039EB64(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 (__fastcall ***v2)(_QWORD); // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 104);
  if ( v2 )
  {
    result = (_UNKNOWN **)(**v2)(v2);
    if ( !(_DWORD)result )
      return (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 104) + 8LL))(
                            *(_QWORD *)(a1 + 104),
                            a1 + 88,
                            a1 + 80,
                            a1 + 96);
  }
  return result;
}
