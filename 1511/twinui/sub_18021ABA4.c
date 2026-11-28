/*
 * XREFs of sub_18021ABA4 @ 0x18021ABA4
 * Callers:
 *     sub_18021A300 @ 0x18021A300 (sub_18021A300.c)
 *     sub_18021C8FC @ 0x18021C8FC (sub_18021C8FC.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180219BA0 @ 0x180219BA0 (sub_180219BA0.c)
 */

__int64 __fastcall sub_18021ABA4(__int64 *a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  sub_180219BA0(a2, &v5);
  v3 = v5;
  if ( !v5 )
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 88))(a1, 0LL);
  sub_180008134(a1 + 30, v5);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 96))(a1, 0LL);
}
