/*
 * XREFs of sub_18052B55C @ 0x18052B55C
 * Callers:
 *     sub_18052B620 @ 0x18052B620 (sub_18052B620.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052B55C(__int64 a1)
{
  __int64 v2; // rsi

  sub_180134398((volatile signed __int32 **)(a1 + 184));
  sub_180008184((__int64 *)(a1 + 176));
  sub_180008184((__int64 *)(a1 + 168));
  sub_180008184((__int64 *)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 152));
  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 144) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_18012DECC((volatile signed __int32 **)(a1 + 136));
  sub_180008184((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 120));
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
