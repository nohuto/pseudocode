/*
 * XREFs of sub_1801026E0 @ 0x1801026E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801026E0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = a1 + 504;
  sub_1800CA7D0((__int64 *)(a1 + 504));
  return (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &stru_1805F6B00,
           v2);
}
