/*
 * XREFs of sub_180006DB0 @ 0x180006DB0
 * Callers:
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 *     sub_180006870 @ 0x180006870 (sub_180006870.c)
 *     sub_180006E0C @ 0x180006E0C (sub_180006E0C.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180006DB0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  void (__fastcall *v3)(_QWORD); // rsi
  __int64 result; // rax

  v1 = a1 + 8;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 48LL);
    if ( (char *)v3 == (char *)sub_180006ED0 )
      sub_180006ED0(*(_QWORD *)(a1 + 8));
    else
      v3(*(_QWORD *)(a1 + 8));
    return sub_1800073CC(v1);
  }
  return result;
}
