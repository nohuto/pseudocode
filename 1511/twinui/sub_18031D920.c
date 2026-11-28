/*
 * XREFs of sub_18031D920 @ 0x18031D920
 * Callers:
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180319828 @ 0x180319828 (sub_180319828.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_18031D920(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) || sub_180319828(a1) )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 168LL))(a2);
  result = sub_18057D958(a2, qword_180761C68);
  if ( result )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 168LL))(result);
  return result;
}
