/*
 * XREFs of sub_18010A330 @ 0x18010A330
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_18009F860 @ 0x18009F860 (sub_18009F860.c)
 *     sub_18010AB50 @ 0x18010AB50 (sub_18010AB50.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_180142190 @ 0x180142190 (sub_180142190.c)
 *     sub_180142460 @ 0x180142460 (sub_180142460.c)
 *     sub_180161940 @ 0x180161940 (sub_180161940.c)
 *     sub_180161950 @ 0x180161950 (sub_180161950.c)
 *     sub_180161D90 @ 0x180161D90 (sub_180161D90.c)
 *     sub_180161DA0 @ 0x180161DA0 (sub_180161DA0.c)
 *     sub_180161DB0 @ 0x180161DB0 (sub_180161DB0.c)
 *     sub_180161DC0 @ 0x180161DC0 (sub_180161DC0.c)
 *     sub_180161DD0 @ 0x180161DD0 (sub_180161DD0.c)
 *     sub_180161DE0 @ 0x180161DE0 (sub_180161DE0.c)
 *     sub_1801E37AC @ 0x1801E37AC (sub_1801E37AC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010A330(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)a1 + 10);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 10, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
