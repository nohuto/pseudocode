/*
 * XREFs of sub_1805D0BE0 @ 0x1805D0BE0
 * Callers:
 *     sub_1805CF0B0 @ 0x1805CF0B0 (sub_1805CF0B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CFF74 @ 0x1805CFF74 (sub_1805CFF74.c)
 */

__int64 __fastcall sub_1805D0BE0(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  sub_180008184(&v3);
  if ( (int)sub_1805CFF74(*(_QWORD *)(a1 + 688), &v3) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 80LL))(v3);
  return sub_180008184(&v3);
}
