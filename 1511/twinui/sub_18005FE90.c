/*
 * XREFs of sub_18005FE90 @ 0x18005FE90
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005FE90(__int64 a1)
{
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64, _QWORD); // rsi

  result = sub_1800672D0();
  if ( *(_BYTE *)(a1 + 168) && !*(_QWORD *)(a1 + 160) && *(_QWORD *)(a1 + 256) )
  {
    v3 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 288LL);
    if ( v3 == sub_1800674B0 )
      return sub_1800674B0(a1, *(_QWORD *)(a1 + 256));
    else
      return v3(a1, *(_QWORD *)(a1 + 256));
  }
  return result;
}
