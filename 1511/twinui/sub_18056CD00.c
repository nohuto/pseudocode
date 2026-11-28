/*
 * XREFs of sub_18056CD00 @ 0x18056CD00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056C9DC @ 0x18056C9DC (sub_18056C9DC.c)
 */

__int64 __fastcall sub_18056CD00(__int64 a1)
{
  sub_18056C9DC(a1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  return 0LL;
}
