/*
 * XREFs of sub_180277B50 @ 0x180277B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E327C @ 0x1801E327C (sub_1801E327C.c)
 *     sub_1801E32A4 @ 0x1801E32A4 (sub_1801E32A4.c)
 */

__int64 __fastcall sub_180277B50(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  sub_180008184((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 64));
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 40LL))(*(_QWORD *)(a1 + 160), 0LL);
  if ( (int)result >= 0 )
  {
    sub_1801E32A4(v3, a1 - 16);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 8) + 96LL))(*(_QWORD *)(a1 - 8), 0xFFFFFFFFLL);
    sub_1800CE624((__int64 *)(a1 + 504));
    sub_1801E327C((__int64)v3);
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 168LL))(a1, 0LL);
  }
  return result;
}
