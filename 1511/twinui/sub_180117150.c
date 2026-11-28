/*
 * XREFs of sub_180117150 @ 0x180117150
 * Callers:
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_1801662A0 @ 0x1801662A0 (sub_1801662A0.c)
 *     sub_1801662B0 @ 0x1801662B0 (sub_1801662B0.c)
 *     sub_1801662C0 @ 0x1801662C0 (sub_1801662C0.c)
 *     sub_1801662D0 @ 0x1801662D0 (sub_1801662D0.c)
 *     sub_1801662E0 @ 0x1801662E0 (sub_1801662E0.c)
 *     sub_1801662F0 @ 0x1801662F0 (sub_1801662F0.c)
 *     sub_180166300 @ 0x180166300 (sub_180166300.c)
 *     sub_180166310 @ 0x180166310 (sub_180166310.c)
 *     sub_180166320 @ 0x180166320 (sub_180166320.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180117150(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 160);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 40) + 64LL))(a1 + 40, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
