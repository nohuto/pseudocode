/*
 * XREFs of sub_18041D790 @ 0x18041D790
 * Callers:
 *     sub_18015E550 @ 0x18015E550 (sub_18015E550.c)
 *     sub_1802498B8 @ 0x1802498B8 (sub_1802498B8.c)
 *     sub_180407720 @ 0x180407720 (sub_180407720.c)
 *     sub_1804078CC @ 0x1804078CC (sub_1804078CC.c)
 *     sub_1804079C0 @ 0x1804079C0 (sub_1804079C0.c)
 *     sub_180407AB4 @ 0x180407AB4 (sub_180407AB4.c)
 *     sub_180407BA8 @ 0x180407BA8 (sub_180407BA8.c)
 *     sub_18041DC30 @ 0x18041DC30 (sub_18041DC30.c)
 *     sub_180428FF4 @ 0x180428FF4 (sub_180428FF4.c)
 *     sub_1804795F4 @ 0x1804795F4 (sub_1804795F4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18041D790(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 3);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 3, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 80))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
