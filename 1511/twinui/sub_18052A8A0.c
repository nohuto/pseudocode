/*
 * XREFs of sub_18052A8A0 @ 0x18052A8A0
 * Callers:
 *     sub_18052AEFC @ 0x18052AEFC (sub_18052AEFC.c)
 *     sub_18052AFC0 @ 0x18052AFC0 (sub_18052AFC0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052A8A0(_QWORD *a1, __int64 *a2)
{
  sub_1800CE624(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_18061FBB8, a2);
}
