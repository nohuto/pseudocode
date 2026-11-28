/*
 * XREFs of sub_18001CA30 @ 0x18001CA30
 * Callers:
 *     sub_18001CA88 @ 0x18001CA88 (sub_18001CA88.c)
 *     sub_18001CDD0 @ 0x18001CDD0 (sub_18001CDD0.c)
 * Callees:
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     sub_18001CC40 @ 0x18001CC40 (sub_18001CC40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001CA30(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  void (__fastcall *v3)(_QWORD); // rsi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 48LL);
    if ( (char *)v3 == (char *)sub_18001CC40 )
      sub_18001CC40(*(_QWORD *)(a1 + 8));
    else
      v3(*(_QWORD *)(a1 + 8));
    return sub_1800073CC(v1);
  }
  return result;
}
