/*
 * XREFs of sub_18049CB30 @ 0x18049CB30
 * Callers:
 *     sub_18049CBE0 @ 0x18049CBE0 (sub_18049CBE0.c)
 *     sub_18049CC60 @ 0x18049CC60 (sub_18049CC60.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056DF40 @ 0x18056DF40 (sub_18056DF40.c)
 */

__int64 __fastcall sub_18049CB30(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = off_180695A50;
  *(_QWORD *)(a1 + 8) = off_180695A28;
  *(_QWORD *)(a1 + 16) = off_180695A00;
  *(_QWORD *)(a1 + 24) = off_180690938;
  sub_18056DF40(a1 + 72, 0LL);
  sub_18056DF40(a1 + 80, 0LL);
  sub_180050ABC((__int64 *)(a1 + 104));
  v2 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180050ABC((__int64 *)(a1 + 96));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 32));
}
