/*
 * XREFs of sub_1800B2C30 @ 0x1800B2C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B2C30(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = a1 + 16;
  sub_180008184((__int64 *)(a1 + 16));
  return (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F0340,
           &stru_1805F0350,
           v2);
}
