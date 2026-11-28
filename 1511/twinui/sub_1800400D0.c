/*
 * XREFs of sub_1800400D0 @ 0x1800400D0
 * Callers:
 *     sub_18004096C @ 0x18004096C (sub_18004096C.c)
 * Callees:
 *     sub_1800143E0 @ 0x1800143E0 (sub_1800143E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800400D0(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  sub_1800143E0(a1 + 16);
  v2 = qword_18075FC18;
  v3[18] = &off_180658248;
  *(_QWORD *)a1 = off_1805FD630;
  *v3 = off_1805FD608;
  *(_QWORD *)(a1 + 24) = off_1805FD588;
  *(_QWORD *)(a1 + 32) = off_1805FD560;
  *(_QWORD *)(a1 + 160) = off_1805FD510;
  *(_DWORD *)(a1 + 172) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
