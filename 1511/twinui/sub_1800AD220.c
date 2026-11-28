/*
 * XREFs of sub_1800AD220 @ 0x1800AD220
 * Callers:
 *     sub_18009F860 @ 0x18009F860 (sub_18009F860.c)
 *     sub_18010AB50 @ 0x18010AB50 (sub_18010AB50.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_1801614C0 @ 0x1801614C0 (sub_1801614C0.c)
 *     sub_1801614D0 @ 0x1801614D0 (sub_1801614D0.c)
 *     sub_1801614E0 @ 0x1801614E0 (sub_1801614E0.c)
 *     sub_1801614F0 @ 0x1801614F0 (sub_1801614F0.c)
 *     sub_180161500 @ 0x180161500 (sub_180161500.c)
 *     sub_180161510 @ 0x180161510 (sub_180161510.c)
 *     sub_180161520 @ 0x180161520 (sub_180161520.c)
 *     sub_180161530 @ 0x180161530 (sub_180161530.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AD220(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)a1 + 11);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 11, v1 - 1, v1);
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
