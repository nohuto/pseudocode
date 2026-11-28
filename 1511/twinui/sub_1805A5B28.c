/*
 * XREFs of sub_1805A5B28 @ 0x1805A5B28
 * Callers:
 *     sub_1805A5850 @ 0x1805A5850 (sub_1805A5850.c)
 *     sub_1805A58E0 @ 0x1805A58E0 (sub_1805A58E0.c)
 *     sub_1805A59B0 @ 0x1805A59B0 (sub_1805A59B0.c)
 *     sub_1805A5AA0 @ 0x1805A5AA0 (sub_1805A5AA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1805A5B28(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v6; // rsi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  v6 = 0LL;
  for ( *a5 = 0; v6 < *(_QWORD *)(a1 + 56); ++v6 )
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 48) + 8 * v6) + 24LL))(
                            *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v6),
                            a2);
  return result;
}
