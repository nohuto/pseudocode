/*
 * XREFs of sub_18013165C @ 0x18013165C
 * Callers:
 *     sub_1801313C4 @ 0x1801313C4 (sub_1801313C4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013165C(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 96));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180613D08;
  *(_QWORD *)(a1 + 32) = off_180613D80;
  *(_QWORD *)(a1 + 40) = off_180613C80;
  *(_QWORD *)(a1 + 80) = off_180613D50;
  *(_QWORD *)(a1 + 88) = off_180613D30;
  *(_QWORD *)(a1 + 96) = off_180613BE8;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
