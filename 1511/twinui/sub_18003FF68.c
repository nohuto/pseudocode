/*
 * XREFs of sub_18003FF68 @ 0x18003FF68
 * Callers:
 *     sub_180040D2C @ 0x180040D2C (sub_180040D2C.c)
 * Callees:
 *     sub_1800143E0 @ 0x1800143E0 (sub_1800143E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003FF68(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  sub_1800143E0(a1 + 16);
  v2 = qword_18075FC18;
  v3[18] = &off_180657F20;
  *(_QWORD *)a1 = off_1805FD3A0;
  *v3 = off_1805FD378;
  *(_QWORD *)(a1 + 24) = off_1805FD2F8;
  *(_QWORD *)(a1 + 32) = off_1805FD2D0;
  *(_QWORD *)(a1 + 160) = off_1805FD2A0;
  *(_DWORD *)(a1 + 172) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
