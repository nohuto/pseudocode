/*
 * XREFs of sub_18056B82C @ 0x18056B82C
 * Callers:
 *     sub_18056AE70 @ 0x18056AE70 (sub_18056AE70.c)
 *     sub_18056B020 @ 0x18056B020 (sub_18056B020.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18056B82C(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 280);
  v2 = *(_QWORD *)(a1 + 280);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 280));
    return sub_1800CE624(v1);
  }
  return result;
}
