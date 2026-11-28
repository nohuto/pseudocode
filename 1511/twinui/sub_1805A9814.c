/*
 * XREFs of sub_1805A9814 @ 0x1805A9814
 * Callers:
 *     sub_1805A2C54 @ 0x1805A2C54 (sub_1805A2C54.c)
 *     sub_1805A2E50 @ 0x1805A2E50 (sub_1805A2E50.c)
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 *     sub_1805A4CE4 @ 0x1805A4CE4 (sub_1805A4CE4.c)
 *     sub_1805A4DA0 @ 0x1805A4DA0 (sub_1805A4DA0.c)
 *     sub_1805A51B0 @ 0x1805A51B0 (sub_1805A51B0.c)
 *     sub_1805A93E0 @ 0x1805A93E0 (sub_1805A93E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1805A9814(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v6; // rsi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  v6 = 0LL;
  for ( *a5 = 0; v6 < *(_QWORD *)(a1 + 184); ++v6 )
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 176) + 8 * v6)
                                                                    + 24LL))(
                            *(_QWORD *)(*(_QWORD *)(a1 + 176) + 8 * v6),
                            a2);
  return result;
}
