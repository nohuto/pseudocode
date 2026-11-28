/*
 * XREFs of sub_180269BD0 @ 0x180269BD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180269BD0(__int64 a1, HSTRING a2, _QWORD *a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  PCWSTR StringRawBuffer; // rdi

  *a3 = 0LL;
  v3 = a1 - 8;
  v4 = *(_QWORD *)(a1 - 8);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return (*(__int64 (__fastcall **)(__int64, PCWSTR, _QWORD *))(v4 + 80))(v3, StringRawBuffer, a3);
}
