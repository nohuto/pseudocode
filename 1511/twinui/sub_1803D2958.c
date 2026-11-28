/*
 * XREFs of sub_1803D2958 @ 0x1803D2958
 * Callers:
 *     sub_1803D2D90 @ 0x1803D2D90 (sub_1803D2D90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_1803D2958(__int64 a1)
{
  int result; // eax
  __int64 v3; // rdi

  result = KillTimer(*(HWND *)(a1 + 80), 2uLL);
  v3 = *(_QWORD *)(a1 + 312);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 296LL))(v3, 1LL);
  return result;
}
