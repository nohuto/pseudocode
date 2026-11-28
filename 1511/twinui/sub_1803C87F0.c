/*
 * XREFs of sub_1803C87F0 @ 0x1803C87F0
 * Callers:
 *     sub_1803C9DD0 @ 0x1803C9DD0 (sub_1803C9DD0.c)
 *     sub_1803CAA5C @ 0x1803CAA5C (sub_1803CAA5C.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C87F0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return sub_180050ABC((__int64 *)(a1 + 8));
}
