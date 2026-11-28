/*
 * XREFs of sub_1805D8620 @ 0x1805D8620
 * Callers:
 *     sub_180171CC0 @ 0x180171CC0 (sub_180171CC0.c)
 *     sub_180171CD0 @ 0x180171CD0 (sub_180171CD0.c)
 *     sub_180171CE0 @ 0x180171CE0 (sub_180171CE0.c)
 *     sub_180171CF0 @ 0x180171CF0 (sub_180171CF0.c)
 *     sub_180171D00 @ 0x180171D00 (sub_180171D00.c)
 *     sub_1805D7E60 @ 0x1805D7E60 (sub_1805D7E60.c)
 *     sub_1805D8510 @ 0x1805D8510 (sub_1805D8510.c)
 *     sub_1805D86B0 @ 0x1805D86B0 (sub_1805D86B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D8620(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 9);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 9, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 120))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
