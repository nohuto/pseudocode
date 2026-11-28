/*
 * XREFs of sub_18002F7E0 @ 0x18002F7E0
 * Callers:
 *     sub_18002E5E0 @ 0x18002E5E0 (sub_18002E5E0.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 *     sub_18002F68C @ 0x18002F68C (sub_18002F68C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002F7E0(__int64 a1)
{
  return *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
}
