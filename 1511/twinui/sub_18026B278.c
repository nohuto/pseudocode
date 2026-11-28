/*
 * XREFs of sub_18026B278 @ 0x18026B278
 * Callers:
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 *     sub_18026AC38 @ 0x18026AC38 (sub_18026AC38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_18026B278(__int64 a1)
{
  _UNKNOWN **result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  result = &retaddr;
  if ( *(_QWORD *)(a1 + 56) )
  {
    v4 = 0LL;
    sub_180008184(&v4);
    if ( (int)sub_1800D330C((_QWORD *)(a1 + 56), (__int64)&stru_180620DA0, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v4 + 56LL))(v4, *(_QWORD *)(a1 + 64), a1 + 24);
    return (_UNKNOWN **)sub_180008184(&v4);
  }
  return result;
}
