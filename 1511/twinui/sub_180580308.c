/*
 * XREFs of sub_180580308 @ 0x180580308
 * Callers:
 *     sub_18057FEB8 @ 0x18057FEB8 (sub_18057FEB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180580308(_QWORD *a1, __int64 a2, bool *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, *a1);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)*a1 == 0;
  return result;
}
