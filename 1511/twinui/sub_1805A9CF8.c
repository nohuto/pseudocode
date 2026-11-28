/*
 * XREFs of sub_1805A9CF8 @ 0x1805A9CF8
 * Callers:
 *     sub_1805AB8A8 @ 0x1805AB8A8 (sub_1805AB8A8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805A9CF8(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806A2230;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = off_1806A22E8;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_DWORD *)(a1 + 708) = 3;
  *(_QWORD *)(a1 + 712) = a2;
  sub_180007414((_QWORD *)(a1 + 712));
  *(_WORD *)(a1 + 18) = 0;
  memset((void *)(a1 + 592), 0, 0x74uLL);
  *(_QWORD *)(a1 + 540) = 0LL;
  *(_QWORD *)(a1 + 548) = 0LL;
  return a1;
}
